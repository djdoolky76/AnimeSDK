#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MoleMole/HollowChessboard/RangeMask.h"

class JNFBAOBCOFE;
namespace System { class Object; }

#define OKHINMFHEME_BMAKFLJJOHF_OFFSET UNITYSDK_OFFSET(0x7A4AC0)
#define OKHINMFHEME_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7A48D0)
#define OKHINMFHEME_EQUALS_OFFSET UNITYSDK_OFFSET(0x7A4850)
#define OKHINMFHEME_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7A48E0)
#define OKHINMFHEME_HKJJJAOAPND_OFFSET UNITYSDK_OFFSET(0x7A4930)
#define OKHINMFHEME_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7A49A0)
#define OKHINMFHEME_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7A4A10)
#define OKHINMFHEME_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x7A4A70)
#define OKHINMFHEME__CTOR_OFFSET UNITYSDK_OFFSET(0x404ED0)

inline static constexpr unsigned int OKHINMFHEME_TypeDefinitionIndex = 48461;

struct alignas(8) OKHINMFHEME
{
	::System::UInt32 BGEFFBPEPII; // 0x10
	::System::Byte _padding0[0x4];
	::JNFBAOBCOFE* NOABLKMAIBL; // 0x18

	::System::Void _ctor(::System::UInt32 EMEFDGPNHBD, ::JNFBAOBCOFE* IJGHBJNNDFF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::JNFBAOBCOFE*))((::PBYTE)hIl2Cpp + OKHINMFHEME__CTOR_OFFSET))(this, EMEFDGPNHBD, IJGHBJNNDFF);
	}

	/*
	::System::Boolean Equals(::OKHINMFHEME AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::OKHINMFHEME))((::PBYTE)hIl2Cpp + OKHINMFHEME_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OKHINMFHEME_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHINMFHEME_GETHASHCODE_OFFSET))(this);
	}

	::System::Void HKJJJAOAPND(::MoleMole::HollowChessboard::RangeMask AEKCCKKFMDB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::RangeMask))((::PBYTE)hIl2Cpp + OKHINMFHEME_HKJJJAOAPND_OFFSET))(this, AEKCCKKFMDB);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OKHINMFHEME_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHINMFHEME_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHINMFHEME_PFNHGPFCJCD_OFFSET))(this);
	}

	::System::Void BMAKFLJJOHF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHINMFHEME_BMAKFLJJOHF_OFFSET))(this);
	}
};
