#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FAJMPCJJGKO;
class HFJPJCKHPCE;
namespace System { class Action; }

#define FAJMPCJJGKO_JBHOGFLHOBG_BIOEHFCADPG_OFFSET UNITYSDK_OFFSET(0x16C987A0)
#define FAJMPCJJGKO_JBHOGFLHOBG_IPHOBIJGDLB_OFFSET UNITYSDK_OFFSET(0x16C987E0)
#define FAJMPCJJGKO_JBHOGFLHOBG__CTOR_OFFSET UNITYSDK_OFFSET(0x16C98790)

inline static constexpr unsigned int FAJMPCJJGKO_JBHOGFLHOBG_TypeDefinitionIndex = 90119;

class FAJMPCJJGKO_JBHOGFLHOBG : public ::System::Object
{
public:
	::System::Action* IKKHIAOKHMP; // 0x10
	::FAJMPCJJGKO* FNBOEMNMCMG; // 0x18
	::System::Action* GDNNCNNHOIB; // 0x20
	::System::Action* DKNPACKFMGM; // 0x28
	::System::Int32 AHEDHBGOHIG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_JBHOGFLHOBG__CTOR_OFFSET))(this);
	}

	::System::Void BIOEHFCADPG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_JBHOGFLHOBG_BIOEHFCADPG_OFFSET))(this);
	}

	::System::Void IPHOBIJGDLB(::HFJPJCKHPCE* NKIIJLPOPBA)
	{
		return ((::System::Void(*)(::PVOID, ::HFJPJCKHPCE*))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_JBHOGFLHOBG_IPHOBIJGDLB_OFFSET))(this, NKIIJLPOPBA);
	}
};
