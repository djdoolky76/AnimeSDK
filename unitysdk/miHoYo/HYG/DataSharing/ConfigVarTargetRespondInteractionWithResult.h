#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARTARGETRESPONDINTERACTIONWITHRESULT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB542200)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTARGETRESPONDINTERACTIONWITHRESULT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB542080)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTARGETRESPONDINTERACTIONWITHRESULT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB5423F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTARGETRESPONDINTERACTIONWITHRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0xB5421E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTARGETRESPONDINTERACTIONWITHRESULT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB5421F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTARGETRESPONDINTERACTIONWITHRESULT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB542070)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTargetRespondInteractionWithResult_TypeDefinitionIndex = 7845;

	class ConfigVarTargetRespondInteractionWithResult : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _ownerGuid; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _targetGuid; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _interactionTag; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTARGETRESPONDINTERACTIONWITHRESULT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTARGETRESPONDINTERACTIONWITHRESULT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTARGETRESPONDINTERACTIONWITHRESULT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTARGETRESPONDINTERACTIONWITHRESULT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTARGETRESPONDINTERACTIONWITHRESULT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTARGETRESPONDINTERACTIONWITHRESULT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
