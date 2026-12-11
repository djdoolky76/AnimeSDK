#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define A4C072169E3F2C6B_F7255A94EDF4AF41_OFFSET UNITYSDK_OFFSET(0xCC906C0)

inline static constexpr unsigned int A4C072169E3F2C6B_TypeDefinitionIndex = 15887;

struct alignas(8) A4C072169E3F2C6B
{
	::UnityEngine::Vector3 ABFC68F508E050EA; // 0x10
	::UnityEngine::Vector3 F0A8412EB83E18C4; // 0x1C
	::UnityEngine::Quaternion F52CE68889562FAC; // 0x28
	::System::String* F5B71A1392E210F8; // 0x38

	/*
	static ::A4C072169E3F2C6B F7255A94EDF4AF41(::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 F0C4195D45FF4AC5, ::System::String* AF861BD530DB4C30)
	{
		return ((::A4C072169E3F2C6B(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*))((::PBYTE)hIl2Cpp + A4C072169E3F2C6B_F7255A94EDF4AF41_OFFSET))(FDA3051A4860F5DD, F0C4195D45FF4AC5, AF861BD530DB4C30);
	}
	*/
};
