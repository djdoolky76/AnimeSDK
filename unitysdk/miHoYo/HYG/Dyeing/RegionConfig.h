#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Dyeing { class MaterialConfig; }

#define MIHOYO_HYG_DYEING_REGIONCONFIG_COLLECTCOLORMATERIALCONFIGS_OFFSET UNITYSDK_OFFSET(0x8B719F0)
#define MIHOYO_HYG_DYEING_REGIONCONFIG_COLLECTTEXTUREMATERIALCONFIGS_OFFSET UNITYSDK_OFFSET(0x8B71410)
#define MIHOYO_HYG_DYEING_REGIONCONFIG_GETCOLORMATERIALCONFIGS_OFFSET UNITYSDK_OFFSET(0x8B717E0)
#define MIHOYO_HYG_DYEING_REGIONCONFIG_GETTEXTUREMATERIALCONFIGS_OFFSET UNITYSDK_OFFSET(0x8B718D0)
#define MIHOYO_HYG_DYEING_REGIONCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8B71670)
#define MIHOYO_HYG_DYEING_REGIONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8B719E0)

namespace miHoYo::HYG::Dyeing
{
	inline static constexpr unsigned int RegionConfig_TypeDefinitionIndex = 20601;

	class RegionConfig : public ::System::Object
	{
	public:
		::System::UInt32 regionId; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* regionName; // 0x18
		::miHoYo::HYG::Dyeing::MaterialConfig* colorMaterial; // 0x20
		::miHoYo::HYG::Dyeing::MaterialConfig* textureMaterial; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::MaterialConfig*>* colorMaterials; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::MaterialConfig*>* textureMaterials; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_REGIONCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void CollectTextureMaterialConfigs(::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::MaterialConfig*>* BB05D173188559F3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::MaterialConfig*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_REGIONCONFIG_COLLECTTEXTUREMATERIALCONFIGS_OFFSET))(this, BB05D173188559F3);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_REGIONCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::Dyeing::MaterialConfig*>* GetColorMaterialConfigs()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::Dyeing::MaterialConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_REGIONCONFIG_GETCOLORMATERIALCONFIGS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::Dyeing::MaterialConfig*>* GetTextureMaterialConfigs()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::Dyeing::MaterialConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_REGIONCONFIG_GETTEXTUREMATERIALCONFIGS_OFFSET))(this);
		}

		::System::Void CollectColorMaterialConfigs(::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::MaterialConfig*>* BB05D173188559F3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::MaterialConfig*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_REGIONCONFIG_COLLECTCOLORMATERIALCONFIGS_OFFSET))(this, BB05D173188559F3);
		}
	};
}
