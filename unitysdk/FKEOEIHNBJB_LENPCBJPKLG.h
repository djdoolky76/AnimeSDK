#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JIKEBINKEDE.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

#define FKEOEIHNBJB_LENPCBJPKLG_CIFEMOBKHEI_OFFSET UNITYSDK_OFFSET(0x184E9730)
#define FKEOEIHNBJB_LENPCBJPKLG__CTOR_OFFSET UNITYSDK_OFFSET(0x184E9720)

inline static constexpr unsigned int FKEOEIHNBJB_LENPCBJPKLG_TypeDefinitionIndex = 87915;

class FKEOEIHNBJB_LENPCBJPKLG : public ::System::Object
{
public:
	::System::Int32 BJNCMNIPDLO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKEOEIHNBJB_LENPCBJPKLG__CTOR_OFFSET))(this);
	}

	::System::Boolean CIFEMOBKHEI(::System::ValueTuple_2<::System::Int32, ::JIKEBINKEDE> NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::ValueTuple_2<::System::Int32, ::JIKEBINKEDE>))((::PBYTE)hIl2Cpp + FKEOEIHNBJB_LENPCBJPKLG_CIFEMOBKHEI_OFFSET))(this, NLIGAOIEMNM);
	}
};
