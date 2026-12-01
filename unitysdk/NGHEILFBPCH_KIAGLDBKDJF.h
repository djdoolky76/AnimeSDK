#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define NGHEILFBPCH_KIAGLDBKDJF_AMABNEJIFND_OFFSET UNITYSDK_OFFSET(0x14FECEA0)
#define NGHEILFBPCH_KIAGLDBKDJF_MALBIIIKIAC_OFFSET UNITYSDK_OFFSET(0x14FECE90)
#define NGHEILFBPCH_KIAGLDBKDJF__CTOR_OFFSET UNITYSDK_OFFSET(0x14FECE80)

inline static constexpr unsigned int NGHEILFBPCH_KIAGLDBKDJF_TypeDefinitionIndex = 47731;

class NGHEILFBPCH_KIAGLDBKDJF : public ::System::Object
{
public:
	::System::Action* DNENNGNBBGB; // 0x10
	::System::Action* FKCKDEGGEIC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_KIAGLDBKDJF__CTOR_OFFSET))(this);
	}

	::System::Void MALBIIIKIAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_KIAGLDBKDJF_MALBIIIKIAC_OFFSET))(this);
	}

	::System::Void AMABNEJIFND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_KIAGLDBKDJF_AMABNEJIFND_OFFSET))(this);
	}
};
