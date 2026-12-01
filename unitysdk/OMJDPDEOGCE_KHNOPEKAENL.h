#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define OMJDPDEOGCE_KHNOPEKAENL_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7C9480)
#define OMJDPDEOGCE_KHNOPEKAENL_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C93B0)
#define OMJDPDEOGCE_KHNOPEKAENL_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7C9490)

inline static constexpr unsigned int OMJDPDEOGCE_KHNOPEKAENL_TypeDefinitionIndex = 40597;

struct alignas(8) OMJDPDEOGCE_KHNOPEKAENL
{
	::System::String* AHAFEJEFGGI; // 0x10
	::System::Int32 OBDPFADLMBG; // 0x18
	::System::Byte _padding0[0x4];
	::System::String* MBDIGPKGCAE; // 0x20
	::System::String* MIGEJFFOLIJ; // 0x28

	/*
	::System::Boolean Equals(::OMJDPDEOGCE_KHNOPEKAENL AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::OMJDPDEOGCE_KHNOPEKAENL))((::PBYTE)hIl2Cpp + OMJDPDEOGCE_KHNOPEKAENL_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OMJDPDEOGCE_KHNOPEKAENL_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OMJDPDEOGCE_KHNOPEKAENL_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
