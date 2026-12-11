#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define CURVETOGRADIENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD1ADC50)

inline static constexpr unsigned int CurveToGradient_TypeDefinitionIndex = 17534;

class CurveToGradient : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Int32 width; // 0x20
	::System::Int32 height; // 0x24
	::UnityEngine::AnimationCurve* curve; // 0x28
	::System::String* path; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CURVETOGRADIENT__CTOR_OFFSET))(this);
	}
};
