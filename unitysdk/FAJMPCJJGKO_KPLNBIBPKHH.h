#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FMJCPHAPPMI.h"

namespace System { template <typename T> class Action_1; }

#define FAJMPCJJGKO_KPLNBIBPKHH_COOFFHJGMHA_OFFSET UNITYSDK_OFFSET(0x19BB0FF0)
#define FAJMPCJJGKO_KPLNBIBPKHH__CTOR_OFFSET UNITYSDK_OFFSET(0x19BB0FE0)

inline static constexpr unsigned int FAJMPCJJGKO_KPLNBIBPKHH_TypeDefinitionIndex = 90128;

class FAJMPCJJGKO_KPLNBIBPKHH : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* ADDALFDGHNE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_KPLNBIBPKHH__CTOR_OFFSET))(this);
	}

	::System::Void COOFFHJGMHA(::FMJCPHAPPMI FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::FMJCPHAPPMI))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_KPLNBIBPKHH_COOFFHJGMHA_OFFSET))(this, FEJGHKDKIIL);
	}
};
