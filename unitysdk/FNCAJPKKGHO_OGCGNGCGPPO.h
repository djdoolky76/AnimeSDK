#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FNCAJPKKGHO_OGCGNGCGPPO_DMMCGHMHPIG_OFFSET UNITYSDK_OFFSET(0x17EE4370)
#define FNCAJPKKGHO_OGCGNGCGPPO__CTOR_OFFSET UNITYSDK_OFFSET(0x17EE4360)

inline static constexpr unsigned int FNCAJPKKGHO_OGCGNGCGPPO_TypeDefinitionIndex = 58010;

class FNCAJPKKGHO_OGCGNGCGPPO : public ::System::Object
{
public:
	::System::Action* ODICOAMIMDA; // 0x10
	::System::Boolean HPPDKNGOGNK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_OGCGNGCGPPO__CTOR_OFFSET))(this);
	}

	::System::Void DMMCGHMHPIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_OGCGNGCGPPO_DMMCGHMHPIG_OFFSET))(this);
	}
};
