#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define AHLEDNFKLJK_CLFLMHDKCJG_OFFSET UNITYSDK_OFFSET(0x7ADE50)
#define AHLEDNFKLJK_DCLLNLJGPHM_OFFSET UNITYSDK_OFFSET(0x146B2AB0)
#define AHLEDNFKLJK_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7ADCD0)
#define AHLEDNFKLJK_EQUALS_OFFSET UNITYSDK_OFFSET(0x7ADC90)
#define AHLEDNFKLJK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7ADDD0)
#define AHLEDNFKLJK_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7ADEF0)
#define AHLEDNFKLJK_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7ADDE0)

inline static constexpr unsigned int AHLEDNFKLJK_TypeDefinitionIndex = 39714;

struct alignas(8) AHLEDNFKLJK
{
	::System::Int32 BONJPKKOKFK; // 0x10
	::System::Int32 BJMANLKIHDH; // 0x14
	::System::String* AHACOFHLAOL; // 0x18
	::System::String* LIHDNLHKFJL; // 0x20
	::System::String* LKBNBOOEMFF; // 0x28
	::System::String* NMGJMBJBBGI; // 0x30
	::System::String* EFLEALKKCBG; // 0x38

	/*
	::System::Boolean Equals(::AHLEDNFKLJK AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::AHLEDNFKLJK))((::PBYTE)hIl2Cpp + AHLEDNFKLJK_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AHLEDNFKLJK_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHLEDNFKLJK_GETHASHCODE_OFFSET))(this);
	}

	/*
	static ::AHLEDNFKLJK DCLLNLJGPHM(::AHLEDNFKLJK& AKKLNKEOECJ)
	{
		return ((::AHLEDNFKLJK(*)(::AHLEDNFKLJK&))((::PBYTE)hIl2Cpp + AHLEDNFKLJK_DCLLNLJGPHM_OFFSET))(AKKLNKEOECJ);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHLEDNFKLJK_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean CLFLMHDKCJG(::System::String* PCFDCCAFEGO, ::System::String* MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AHLEDNFKLJK_CLFLMHDKCJG_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AHLEDNFKLJK_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
