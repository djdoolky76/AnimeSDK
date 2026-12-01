#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define JJKANCDBKAM_EMNBAEDKAMF_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x88ED20)
#define JJKANCDBKAM_EMNBAEDKAMF_EQUALS_OFFSET UNITYSDK_OFFSET(0x88EC40)
#define JJKANCDBKAM_EMNBAEDKAMF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x88ED30)
#define JJKANCDBKAM_EMNBAEDKAMF_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x88EF10)
#define JJKANCDBKAM_EMNBAEDKAMF_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x88EEA0)
#define JJKANCDBKAM_EMNBAEDKAMF__CTOR_OFFSET UNITYSDK_OFFSET(0x6C1F70)

inline static constexpr unsigned int JJKANCDBKAM_EMNBAEDKAMF_TypeDefinitionIndex = 77756;

struct alignas(8) JJKANCDBKAM_EMNBAEDKAMF
{
	::System::UInt32 DIOFGENONAE; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* KELCDBHEJEF; // 0x18
	::System::String* JEDKCKAHPNB; // 0x20

	::System::Void _ctor(::System::UInt32 CHFGNCBBFPF, ::System::String* BLOCMAPODKD, ::System::String* KIHDDPHBIFG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + JJKANCDBKAM_EMNBAEDKAMF__CTOR_OFFSET))(this, CHFGNCBBFPF, BLOCMAPODKD, KIHDDPHBIFG);
	}

	/*
	::System::Boolean Equals(::JJKANCDBKAM_EMNBAEDKAMF AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::JJKANCDBKAM_EMNBAEDKAMF))((::PBYTE)hIl2Cpp + JJKANCDBKAM_EMNBAEDKAMF_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JJKANCDBKAM_EMNBAEDKAMF_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKANCDBKAM_EMNBAEDKAMF_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKANCDBKAM_EMNBAEDKAMF_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JJKANCDBKAM_EMNBAEDKAMF_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
