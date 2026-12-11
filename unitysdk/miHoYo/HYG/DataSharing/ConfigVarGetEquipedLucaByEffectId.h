#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32Array.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETEQUIPEDLUCABYEFFECTID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA6AC080)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETEQUIPEDLUCABYEFFECTID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6AC1B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETEQUIPEDLUCABYEFFECTID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA6ABE80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETEQUIPEDLUCABYEFFECTID__CTOR_OFFSET UNITYSDK_OFFSET(0xA6AC070)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETEQUIPEDLUCABYEFFECTID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA6AC2D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETEQUIPEDLUCABYEFFECTID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6AC1A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetEquipedLucaByEffectId_TypeDefinitionIndex = 25643;

	class ConfigVarGetEquipedLucaByEffectId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32Array
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _effectId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETEQUIPEDLUCABYEFFECTID__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETEQUIPEDLUCABYEFFECTID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETEQUIPEDLUCABYEFFECTID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETEQUIPEDLUCABYEFFECTID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETEQUIPEDLUCABYEFFECTID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETEQUIPEDLUCABYEFFECTID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
