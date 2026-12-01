#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define EAFPENDDAOG_DMCEPNJFCDC_OFFSET UNITYSDK_OFFSET(0x38C830)
#define EAFPENDDAOG_ENBDPPMOKJD_OFFSET UNITYSDK_OFFSET(0x161E3660)
#define EAFPENDDAOG_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7F7A30)
#define EAFPENDDAOG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F79E0)
#define EAFPENDDAOG_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define EAFPENDDAOG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7F7A40)
#define EAFPENDDAOG_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7F7AF0)
#define EAFPENDDAOG_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7F7A90)
#define EAFPENDDAOG__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int EAFPENDDAOG_TypeDefinitionIndex = 49163;

struct alignas(4) EAFPENDDAOG
{
	::System::UInt32 _KBCHHBCAOAD_k__BackingField; // 0x10

	::System::Void _ctor(::System::UInt32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EAFPENDDAOG__CTOR_OFFSET))(this, NPEBDKCKMOI);
	}

	/*
	::System::Boolean Equals(::EAFPENDDAOG AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::EAFPENDDAOG))((::PBYTE)hIl2Cpp + EAFPENDDAOG_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EAFPENDDAOG_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFPENDDAOG_GETHASHCODE_OFFSET))(this);
	}

	::System::UInt32 GCBPCEEKCKB()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFPENDDAOG_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFPENDDAOG_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::EAFPENDDAOG ENBDPPMOKJD(::EAFPENDDAOG GOPGFMPGLAA)
	{
		return ((::EAFPENDDAOG(*)(::EAFPENDDAOG))((::PBYTE)hIl2Cpp + EAFPENDDAOG_ENBDPPMOKJD_OFFSET))(GOPGFMPGLAA);
	}
	*/

	::System::Void DMCEPNJFCDC(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EAFPENDDAOG_DMCEPNJFCDC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EAFPENDDAOG_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
