#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace UnityEngine { class RectTransform; }

#define KGLAJHLFENG_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x83C6B0)
#define KGLAJHLFENG_EQUALS_OFFSET UNITYSDK_OFFSET(0x83C560)
#define KGLAJHLFENG_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x83C720)

inline static constexpr unsigned int KGLAJHLFENG_TypeDefinitionIndex = 63050;

struct alignas(8) KGLAJHLFENG
{
	::UnityEngine::Vector3 NEFNGAOJENA; // 0x10
	::UnityEngine::Vector3 EEFPFHAMKMM; // 0x1C
	::UnityEngine::Vector3 BFABFDAFGKE; // 0x28
	::System::Byte _padding0[0x4];
	::UnityEngine::RectTransform* EKEDFNMINJH; // 0x38
	::System::Boolean AAIAMJDPDCK; // 0x40
	::System::Byte _padding1[0x3];
	::UnityEngine::Vector3 JFHOMOCPLEK; // 0x44
	::UnityEngine::Vector3 OMCAKJKHNJH; // 0x50
	::System::Int32 PFIKIABKFJC; // 0x5C
	::System::Int32 MLLGCCGJEMN; // 0x60
	::System::Int32 EMLAIENBAFI; // 0x64
	::System::Int32 BNKANHJJFFA; // 0x68
	::System::Int32 JOCCDBMIOKG; // 0x6C
	::System::Boolean HPNLKMPPIDO; // 0x70
	::System::Byte _padding2[0x3];
	::System::Int32 BHANFLAPKDC; // 0x74
	::System::Boolean JGCPAAACOPH; // 0x78
	::System::Byte _padding3[0x3];
	::System::Single AKPBONBOGFN; // 0x7C
	::System::Single CGPELOAADDC; // 0x80
	::System::Boolean LMIJMODGMAJ; // 0x84
	::System::Boolean AMCAHNFAILH; // 0x85

	::System::Boolean Equals(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KGLAJHLFENG_EQUALS_OFFSET))(this, CCPFNEJPEPE);
	}

	/*
	::System::Boolean Equals_1(::KGLAJHLFENG AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::KGLAJHLFENG))((::PBYTE)hIl2Cpp + KGLAJHLFENG_EQUALS_1_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KGLAJHLFENG_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
