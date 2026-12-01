#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FNCAJPKKGHO_IFEIJMNLOPJ_OAJOMHKOEAE_OFFSET UNITYSDK_OFFSET(0x18501EB0)
#define FNCAJPKKGHO_IFEIJMNLOPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18501EA0)

inline static constexpr unsigned int FNCAJPKKGHO_IFEIJMNLOPJ_TypeDefinitionIndex = 58032;

class FNCAJPKKGHO_IFEIJMNLOPJ : public ::System::Object
{
public:
	::System::Action* ODICOAMIMDA; // 0x10
	::System::Boolean HPPDKNGOGNK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_IFEIJMNLOPJ__CTOR_OFFSET))(this);
	}

	::System::Void OAJOMHKOEAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_IFEIJMNLOPJ_OAJOMHKOEAE_OFFSET))(this);
	}
};
