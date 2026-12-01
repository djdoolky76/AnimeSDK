#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace UnityEngine { class Camera; }

#define GIBKGAGONEI_FBIOHHAFKDD_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x874220)
#define GIBKGAGONEI_FBIOHHAFKDD_EQUALS_OFFSET UNITYSDK_OFFSET(0x8741E0)
#define GIBKGAGONEI_FBIOHHAFKDD_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x874320)

inline static constexpr unsigned int GIBKGAGONEI_FBIOHHAFKDD_TypeDefinitionIndex = 77950;

struct alignas(8) GIBKGAGONEI_FBIOHHAFKDD
{
	::UnityEngine::Vector3 AAJMHEFCOCN; // 0x10
	::System::Single JKDLJIFCGKP; // 0x1C
	::System::Single GAEDCAPCDCK; // 0x20
	::UnityEngine::Vector3 NDKCBBDMFAK; // 0x24
	::UnityEngine::Quaternion MCNAHANCMGM; // 0x30
	::UnityEngine::Camera* OBGEBONMNJC; // 0x40

	/*
	::System::Boolean Equals(::GIBKGAGONEI_FBIOHHAFKDD AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::GIBKGAGONEI_FBIOHHAFKDD))((::PBYTE)hIl2Cpp + GIBKGAGONEI_FBIOHHAFKDD_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GIBKGAGONEI_FBIOHHAFKDD_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GIBKGAGONEI_FBIOHHAFKDD_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
