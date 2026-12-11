#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCMEETPARTICIPANTCONDITION_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC4956E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCMEETPARTICIPANTCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC495580)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCMEETPARTICIPANTCONDITION_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC495840)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCMEETPARTICIPANTCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xC495810)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCMEETPARTICIPANTCONDITION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC495830)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCMEETPARTICIPANTCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC495570)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckNpcMeetParticipantCondition_TypeDefinitionIndex = 13025;

	class ConfigVarCheckNpcMeetParticipantCondition : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::String* participantName; // 0x20
		::System::String* worldIncidentName; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* npcId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCMEETPARTICIPANTCONDITION__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCMEETPARTICIPANTCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCMEETPARTICIPANTCONDITION_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCMEETPARTICIPANTCONDITION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCMEETPARTICIPANTCONDITION_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCMEETPARTICIPANTCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
