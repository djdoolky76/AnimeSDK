#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TrackingInfoBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class TrackingNpcIdInfo;
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define NPCTRACKINGINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8EB5DB0)
#define NPCTRACKINGINFO_SETCONFIGVARCONTEXT_OFFSET UNITYSDK_OFFSET(0x8EB5EE0)
#define NPCTRACKINGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x8EB5EC0)
#define NPCTRACKINGINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8EB5EB0)
#define NPCTRACKINGINFO___IFIXBASEPROXY_SETCONFIGVARCONTEXT_OFFSET UNITYSDK_OFFSET(0x8EB5ED0)

inline static constexpr unsigned int NpcTrackingInfo_TypeDefinitionIndex = 21695;

class NpcTrackingInfo : public ::TrackingInfoBase
{
public:
	::TrackingNpcIdInfo* npcInfo; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCTRACKINGINFO__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + NPCTRACKINGINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + NPCTRACKINGINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::Void __iFixBaseProxy_SetConfigVarContext(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + NPCTRACKINGINFO___IFIXBASEPROXY_SETCONFIGVARCONTEXT_OFFSET))(this, BB578268137759BE);
	}

	::System::Void SetConfigVarContext(::miHoYo::HYG::DataSharing::ConfigVarContext* F47F775984A7CB0B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + NPCTRACKINGINFO_SETCONFIGVARCONTEXT_OFFSET))(this, F47F775984A7CB0B);
	}
};
