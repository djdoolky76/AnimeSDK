#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLKKBJJHJAK;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FFFAALADDMB_FBCNONOLKBP_OFFSET UNITYSDK_OFFSET(0x15CC8120)
#define FFFAALADDMB_HIFMEHGHJDD_OFFSET UNITYSDK_OFFSET(0x15CC8080)
#define FFFAALADDMB__CTOR_OFFSET UNITYSDK_OFFSET(0x15CC7F70)

inline static constexpr unsigned int FFFAALADDMB_TypeDefinitionIndex = 77410;

class FFFAALADDMB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::LLKKBJJHJAK*>* MICNIEEHJDD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFAALADDMB__CTOR_OFFSET))(this);
	}

	::System::Void HIFMEHGHJDD(::System::Int32 LKFJFBEENLC, ::LLKKBJJHJAK* AHNPJOCMLEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::LLKKBJJHJAK*))((::PBYTE)hIl2Cpp + FFFAALADDMB_HIFMEHGHJDD_OFFSET))(this, LKFJFBEENLC, AHNPJOCMLEI);
	}

	::System::Boolean FBCNONOLKBP(::System::Int32 LKFJFBEENLC, ::LLKKBJJHJAK*& AHNPJOCMLEI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LLKKBJJHJAK*&))((::PBYTE)hIl2Cpp + FFFAALADDMB_FBCNONOLKBP_OFFSET))(this, LKFJFBEENLC, AHNPJOCMLEI);
	}
};
