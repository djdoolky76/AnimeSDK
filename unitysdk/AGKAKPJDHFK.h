#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class GGANEAKJHEC;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AGKAKPJDHFK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x7721F0)
#define AGKAKPJDHFK_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x136F55F0)

inline static constexpr unsigned int AGKAKPJDHFK_TypeDefinitionIndex = 59430;

struct alignas(8) AGKAKPJDHFK
{
	::System::Collections::Generic::List_1<::GGANEAKJHEC*>* DJIJFEMGJHC; // 0x10
	::System::Collections::Generic::List_1<::GGANEAKJHEC*>* DNIIPKKMGGN; // 0x18
	::System::Object* AONNLBOJDED; // 0x20
	::System::Byte _padding0[0x8];
	::System::Object* PCFDCCAFEGO; // 0x30

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGKAKPJDHFK_DISPOSE_OFFSET))(this);
	}

	/*
	static ::AGKAKPJDHFK FCMCFAJKCED()
	{
		return ((::AGKAKPJDHFK(*)())((::PBYTE)hIl2Cpp + AGKAKPJDHFK_FCMCFAJKCED_OFFSET))();
	}
	*/
};
