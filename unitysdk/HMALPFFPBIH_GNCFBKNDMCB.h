#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define HMALPFFPBIH_GNCFBKNDMCB_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7EB960)
#define HMALPFFPBIH_GNCFBKNDMCB_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EB8F0)
#define HMALPFFPBIH_GNCFBKNDMCB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7EB970)
#define HMALPFFPBIH_GNCFBKNDMCB_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7EBA40)
#define HMALPFFPBIH_GNCFBKNDMCB_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7EB9D0)
#define HMALPFFPBIH_GNCFBKNDMCB__CTOR_OFFSET UNITYSDK_OFFSET(0x7EB8D0)

inline static constexpr unsigned int HMALPFFPBIH_GNCFBKNDMCB_TypeDefinitionIndex = 66838;

struct alignas(4) HMALPFFPBIH_GNCFBKNDMCB
{
	::System::UInt32 FBNFAABCAPJ; // 0x10
	::System::UInt32 NBIBMCODLFL; // 0x14
	::System::Int32 KNNLIJGMGJG; // 0x18

	::System::Void _ctor(::System::UInt32 PCFDCCAFEGO, ::System::UInt32 MDIDIAOPKEI, ::System::Int32 OJOFHKBFGGH)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + HMALPFFPBIH_GNCFBKNDMCB__CTOR_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI, OJOFHKBFGGH);
	}

	/*
	::System::Boolean Equals(::HMALPFFPBIH_GNCFBKNDMCB AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::HMALPFFPBIH_GNCFBKNDMCB))((::PBYTE)hIl2Cpp + HMALPFFPBIH_GNCFBKNDMCB_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HMALPFFPBIH_GNCFBKNDMCB_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMALPFFPBIH_GNCFBKNDMCB_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMALPFFPBIH_GNCFBKNDMCB_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HMALPFFPBIH_GNCFBKNDMCB_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
