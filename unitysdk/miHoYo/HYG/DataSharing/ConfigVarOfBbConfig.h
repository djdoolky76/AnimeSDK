#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/UnionDataType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG { class ConfigVarContextWithBb; }
namespace miHoYo::HYG::DataSharing { class BbVarParams; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { class IConfigVar; }
namespace miHoYo::HYG::DataSharing { class MirroredUnion; }

#define MIHOYO_HYG_DATASHARING_CONFIGVAROFBBCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0xA88E920)
#define MIHOYO_HYG_DATASHARING_CONFIGVAROFBBCONFIG_GET_BLACKBOARDCONFIG_OFFSET UNITYSDK_OFFSET(0xA88EE40)
#define MIHOYO_HYG_DATASHARING_CONFIGVAROFBBCONFIG_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0xA88E750)
#define MIHOYO_HYG_DATASHARING_CONFIGVAROFBBCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA88E7D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVAROFBBCONFIG_REFRESH_OFFSET UNITYSDK_OFFSET(0xA88EA40)
#define MIHOYO_HYG_DATASHARING_CONFIGVAROFBBCONFIG_SETTOUNION_OFFSET UNITYSDK_OFFSET(0xA88ED10)
#define MIHOYO_HYG_DATASHARING_CONFIGVAROFBBCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA88ECF0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarOfBbConfig_TypeDefinitionIndex = 3381;

	class ConfigVarOfBbConfig : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_hotReloaded()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ConfigVarOfBbConfig_TypeDefinitionIndex)->GetStaticField(0xD46C, 1);
		}
		// static const ::System::String* ConfigDir; // 0x0
		// static const ::System::String* ConfigAssetDir; // 0x0
		::System::String* cate; // 0x10
		::System::String* des; // 0x18
		::miHoYo::HYG::DataSharing::IConfigVar* configVar; // 0x20
		::miHoYo::HYG::ConfigVarContextWithBb* _ctx; // 0x28
		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* bbConfig; // 0x30
		::System::Boolean obsolete; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVAROFBBCONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::UnionDataType get_DataType()
		{
			return ((::miHoYo::HYG::DataSharing::UnionDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVAROFBBCONFIG_GET_DATATYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVAROFBBCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVAROFBBCONFIG_CLEAR_OFFSET))(this);
		}

		::System::Void Refresh(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C, ::miHoYo::HYG::DataSharing::BbVarParams* BDB1B0C2BB1F3569)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*, ::miHoYo::HYG::DataSharing::BbVarParams*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVAROFBBCONFIG_REFRESH_OFFSET))(this, EFF8DE3240CAF48C, BDB1B0C2BB1F3569);
		}

		::System::Void SetToUnion(::miHoYo::HYG::DataSharing::MirroredUnion* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::MirroredUnion*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVAROFBBCONFIG_SETTOUNION_OFFSET))(this, AB86B43DFE29D347);
		}

		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* get_BlackboardConfig()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardConfigPicker*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVAROFBBCONFIG_GET_BLACKBOARDCONFIG_OFFSET))(this);
		}
	};
}
