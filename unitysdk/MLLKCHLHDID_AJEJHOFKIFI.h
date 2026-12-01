#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MLLKCHLHDID;
namespace System { class Action; }

#define MLLKCHLHDID_AJEJHOFKIFI_BMBHEBILMCN_OFFSET UNITYSDK_OFFSET(0x142974F0)
#define MLLKCHLHDID_AJEJHOFKIFI_JGCGJIGEEGB_OFFSET UNITYSDK_OFFSET(0x142974B0)
#define MLLKCHLHDID_AJEJHOFKIFI__CTOR_OFFSET UNITYSDK_OFFSET(0x142974A0)

inline static constexpr unsigned int MLLKCHLHDID_AJEJHOFKIFI_TypeDefinitionIndex = 94968;

class MLLKCHLHDID_AJEJHOFKIFI : public ::System::Object
{
public:
	::MLLKCHLHDID* FNBOEMNMCMG; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLKCHLHDID_AJEJHOFKIFI__CTOR_OFFSET))(this);
	}

	::System::Void JGCGJIGEEGB(::System::UInt64 AAEMEFBLJJB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MLLKCHLHDID_AJEJHOFKIFI_JGCGJIGEEGB_OFFSET))(this, AAEMEFBLJJB);
	}

	::System::Void BMBHEBILMCN(::System::Int32 FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MLLKCHLHDID_AJEJHOFKIFI_BMBHEBILMCN_OFFSET))(this, FNBDDGINFIM);
	}
};
