#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MLLKCHLHDID;
namespace System { class Action; }

#define MLLKCHLHDID_AHFLGCEDHHE_CEAECEBADDB_OFFSET UNITYSDK_OFFSET(0x15EC1430)
#define MLLKCHLHDID_AHFLGCEDHHE_PJEKCBJKFPF_OFFSET UNITYSDK_OFFSET(0x15EC1440)
#define MLLKCHLHDID_AHFLGCEDHHE__CTOR_OFFSET UNITYSDK_OFFSET(0x15EC1420)

inline static constexpr unsigned int MLLKCHLHDID_AHFLGCEDHHE_TypeDefinitionIndex = 94971;

class MLLKCHLHDID_AHFLGCEDHHE : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Action* DLJMODDIHLD; // 0x18
	::MLLKCHLHDID* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLKCHLHDID_AHFLGCEDHHE__CTOR_OFFSET))(this);
	}

	::System::Void CEAECEBADDB(::System::Int32 FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MLLKCHLHDID_AHFLGCEDHHE_CEAECEBADDB_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void PJEKCBJKFPF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLLKCHLHDID_AHFLGCEDHHE_PJEKCBJKFPF_OFFSET))(this);
	}
};
