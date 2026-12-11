#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConditionTrackingNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define DINEINVITETRACKINGNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F5E730)
#define DINEINVITETRACKINGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9F5E800)
#define DINEINVITETRACKINGNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F5E720)

inline static constexpr unsigned int DineInviteTrackingNode_TypeDefinitionIndex = 23515;

class DineInviteTrackingNode : public ::ConditionTrackingNode
{
public:
	::System::Boolean isShowDineInviteButton; // 0x60
	::System::Byte _padding0[0x7];
	::System::UInt64 invitePerformanceId; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DINEINVITETRACKINGNODE__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + DINEINVITETRACKINGNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + DINEINVITETRACKINGNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
