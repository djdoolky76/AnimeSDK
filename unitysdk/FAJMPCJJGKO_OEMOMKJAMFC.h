#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FMJCPHAPPMI.h"

namespace System { template <typename T> class Action_1; }

#define FAJMPCJJGKO_OEMOMKJAMFC_NLDEJBCPEIH_OFFSET UNITYSDK_OFFSET(0x15711690)
#define FAJMPCJJGKO_OEMOMKJAMFC__CTOR_OFFSET UNITYSDK_OFFSET(0x15711680)

inline static constexpr unsigned int FAJMPCJJGKO_OEMOMKJAMFC_TypeDefinitionIndex = 90122;

class FAJMPCJJGKO_OEMOMKJAMFC : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* ADDALFDGHNE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_OEMOMKJAMFC__CTOR_OFFSET))(this);
	}

	::System::Void NLDEJBCPEIH(::FMJCPHAPPMI FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::FMJCPHAPPMI))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_OEMOMKJAMFC_NLDEJBCPEIH_OFFSET))(this, FEJGHKDKIIL);
	}
};
