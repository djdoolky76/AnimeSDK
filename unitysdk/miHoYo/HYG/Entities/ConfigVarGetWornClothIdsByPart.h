#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32Array.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayUtilities_Dressup_ClothTargetType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_ENTITIES_CONFIGVARGETWORNCLOTHIDSBYPART_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x890A380)
#define MIHOYO_HYG_ENTITIES_CONFIGVARGETWORNCLOTHIDSBYPART_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x890A4C0)
#define MIHOYO_HYG_ENTITIES_CONFIGVARGETWORNCLOTHIDSBYPART_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x890A620)
#define MIHOYO_HYG_ENTITIES_CONFIGVARGETWORNCLOTHIDSBYPART__CTOR_OFFSET UNITYSDK_OFFSET(0x890A4A0)
#define MIHOYO_HYG_ENTITIES_CONFIGVARGETWORNCLOTHIDSBYPART___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x890A820)
#define MIHOYO_HYG_ENTITIES_CONFIGVARGETWORNCLOTHIDSBYPART___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x890A4B0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ConfigVarGetWornClothIdsByPart_TypeDefinitionIndex = 19723;

	class ConfigVarGetWornClothIdsByPart : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32Array
	{
	public:
		::System::String* _partName; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _ownerGuid; // 0x28
		::miHoYo::HYG::Entities::GameplayUtilities_Dressup_ClothTargetType _clothTargetType; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CONFIGVARGETWORNCLOTHIDSBYPART__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CONFIGVARGETWORNCLOTHIDSBYPART_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CONFIGVARGETWORNCLOTHIDSBYPART___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CONFIGVARGETWORNCLOTHIDSBYPART_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CONFIGVARGETWORNCLOTHIDSBYPART___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CONFIGVARGETWORNCLOTHIDSBYPART_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
