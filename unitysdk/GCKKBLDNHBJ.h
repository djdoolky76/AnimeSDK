#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }

#define GCKKBLDNHBJ_AJAOLFCNNBE_OFFSET UNITYSDK_OFFSET(0x83BF40)
#define GCKKBLDNHBJ_ELAGKLDKFCB_OFFSET UNITYSDK_OFFSET(0x83C040)
#define GCKKBLDNHBJ_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x83BEB0)
#define GCKKBLDNHBJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x83BE30)
#define GCKKBLDNHBJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x83BEC0)
#define GCKKBLDNHBJ_HKOCEPKMDJI_OFFSET UNITYSDK_OFFSET(0x83C150)
#define GCKKBLDNHBJ_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x83BED0)
#define GCKKBLDNHBJ_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x83BFD0)
#define GCKKBLDNHBJ_PAHJGAJIPPK_OFFSET UNITYSDK_OFFSET(0x83C0E0)
#define GCKKBLDNHBJ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x83BDB0)
#define GCKKBLDNHBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x83BDA0)

inline static constexpr unsigned int GCKKBLDNHBJ_TypeDefinitionIndex = 53646;

struct alignas(4) GCKKBLDNHBJ
{
	::System::UInt16 BDEADEAAFPJ; // 0x10
	::System::UInt16 BADGBBNNDBA; // 0x12
	::System::UInt16 MJDDJHNJKLN; // 0x14

	::System::Void _ctor(::System::Int64 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + GCKKBLDNHBJ__CTOR_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void _ctor_1(::UnityEngine::Vector3 HAFILHMPANA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GCKKBLDNHBJ__CTOR_1_OFFSET))(this, HAFILHMPANA);
	}

	/*
	::System::Boolean Equals(::GCKKBLDNHBJ AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::GCKKBLDNHBJ))((::PBYTE)hIl2Cpp + GCKKBLDNHBJ_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GCKKBLDNHBJ_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCKKBLDNHBJ_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GCKKBLDNHBJ_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::UnityEngine::Vector3 AJAOLFCNNBE()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + GCKKBLDNHBJ_AJAOLFCNNBE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCKKBLDNHBJ_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	::GCKKBLDNHBJ ELAGKLDKFCB(::System::Int32 CLNKAKKJGIA, ::System::Int32 NOIBMFMJHLC, ::System::Int32 HIMMKKMFJGD)
	{
		return ((::GCKKBLDNHBJ(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GCKKBLDNHBJ_ELAGKLDKFCB_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC, HIMMKKMFJGD);
	}
	*/

	/*
	::System::Boolean PAHJGAJIPPK(::GCKKBLDNHBJ& AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::GCKKBLDNHBJ&))((::PBYTE)hIl2Cpp + GCKKBLDNHBJ_PAHJGAJIPPK_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Int64 HKOCEPKMDJI()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + GCKKBLDNHBJ_HKOCEPKMDJI_OFFSET))(this);
	}
};
