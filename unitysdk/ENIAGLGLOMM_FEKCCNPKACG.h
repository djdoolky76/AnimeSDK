#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define ENIAGLGLOMM_FEKCCNPKACG_FBFCFEIDCPG_OFFSET UNITYSDK_OFFSET(0x1BAD7FD0)
#define ENIAGLGLOMM_FEKCCNPKACG_GPPOCFOMHPB_OFFSET UNITYSDK_OFFSET(0x1BAD7F50)
#define ENIAGLGLOMM_FEKCCNPKACG__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAD7F40)

inline static constexpr unsigned int ENIAGLGLOMM_FEKCCNPKACG_TypeDefinitionIndex = 74269;

class ENIAGLGLOMM_FEKCCNPKACG : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* DKNPACKFMGM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_FEKCCNPKACG__CTOR_OFFSET))(this);
	}

	::System::Void GPPOCFOMHPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_FEKCCNPKACG_GPPOCFOMHPB_OFFSET))(this);
	}

	::System::Void FBFCFEIDCPG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_FEKCCNPKACG_FBFCFEIDCPG_OFFSET))(this);
	}
};
