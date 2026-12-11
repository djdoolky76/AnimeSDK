#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARTARGETRESPONDNPCSECONDARYINTERACTION_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA4C9390)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTARGETRESPONDNPCSECONDARYINTERACTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA4C9250)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTARGETRESPONDNPCSECONDARYINTERACTION_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA4C8F80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTARGETRESPONDNPCSECONDARYINTERACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xA4C9530)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTARGETRESPONDNPCSECONDARYINTERACTION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA4C9520)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTARGETRESPONDNPCSECONDARYINTERACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA4C9240)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTargetRespondNpcSecondaryInteraction_TypeDefinitionIndex = 25094;

	class ConfigVarTargetRespondNpcSecondaryInteraction : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _interactionTag; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _targetGuid; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTARGETRESPONDNPCSECONDARYINTERACTION__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTARGETRESPONDNPCSECONDARYINTERACTION_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTARGETRESPONDNPCSECONDARYINTERACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTARGETRESPONDNPCSECONDARYINTERACTION_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTARGETRESPONDNPCSECONDARYINTERACTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTARGETRESPONDNPCSECONDARYINTERACTION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
