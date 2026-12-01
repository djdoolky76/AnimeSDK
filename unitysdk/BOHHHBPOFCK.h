#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MHEBCFMECKF.h"

namespace System { class Object; }

#define BOHHHBPOFCK_AEMLNJJLIAE_OFFSET UNITYSDK_OFFSET(0x847CE0)
#define BOHHHBPOFCK_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x847AB0)
#define BOHHHBPOFCK_EQUALS_OFFSET UNITYSDK_OFFSET(0x847A60)
#define BOHHHBPOFCK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x847BC0)
#define BOHHHBPOFCK_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x847C50)
#define BOHHHBPOFCK_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x847BD0)
#define BOHHHBPOFCK__CCTOR_OFFSET UNITYSDK_OFFSET(0x181B4A60)
#define BOHHHBPOFCK__CTOR_OFFSET UNITYSDK_OFFSET(0x847A50)

inline static constexpr unsigned int BOHHHBPOFCK_TypeDefinitionIndex = 56379;

struct alignas(4) BOHHHBPOFCK
{
	static ::BOHHHBPOFCK* StaticGet_PKHLDEIKKNH()
	{
		return (::BOHHHBPOFCK*)Il2CppClass::FromTypeDefinitionIndex(BOHHHBPOFCK_TypeDefinitionIndex)->GetStaticField(0x12380);
	}
	::System::Boolean PFOFGMLJHFP; // 0x10
	::System::Boolean AMCCHBJHAFN; // 0x11
	::System::Boolean IOIHDCMMLCE; // 0x12
	::System::Boolean MOFEICCBCAA; // 0x13
	::System::Boolean PJFLCNICNHF; // 0x14
	::System::Byte _padding0[0x3];
	::System::Single NMJMCLHKKBK; // 0x18
	::UnityEngine::Vector3 BAHHMOGJGAF; // 0x1C
	::UnityEngine::Vector2 HOMDODNJIPH; // 0x28
	::System::Single NMLDIKJOEPH; // 0x30
	::System::Single ILGCIGABPFM; // 0x34
	::System::Single OGBNCCKJKKL; // 0x38
	::System::Boolean MGNFJBDMNBF; // 0x3C
	::System::Byte _padding1[0x3];
	::System::Single KJCACKGPKJB; // 0x40
	::System::Single POMECKGHOEM; // 0x44
	::System::Single MEJDAGGKNLD; // 0x48
	::System::Single IPOFPLMKAJM; // 0x4C
	::System::Single DBMAJLOJNEP; // 0x50
	::System::Single DDAHKLFMKMA; // 0x54

	::System::Void _ctor(::MHEBCFMECKF& DNDEDPBHDOD)
	{
		return ((::System::Void(*)(::PVOID, ::MHEBCFMECKF&))((::PBYTE)hIl2Cpp + BOHHHBPOFCK__CTOR_OFFSET))(this, DNDEDPBHDOD);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BOHHHBPOFCK__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::BOHHHBPOFCK AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::BOHHHBPOFCK))((::PBYTE)hIl2Cpp + BOHHHBPOFCK_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BOHHHBPOFCK_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOHHHBPOFCK_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOHHHBPOFCK_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + BOHHHBPOFCK_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Single AEMLNJJLIAE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BOHHHBPOFCK_AEMLNJJLIAE_OFFSET))(this);
	}
};
