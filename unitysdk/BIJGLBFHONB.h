#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define BIJGLBFHONB_CNOJLIHALNB_OFFSET UNITYSDK_OFFSET(0x18194560)
#define BIJGLBFHONB_EHPAHEAMINK_OFFSET UNITYSDK_OFFSET(0x847980)
#define BIJGLBFHONB_HACFAONGCLD_OFFSET UNITYSDK_OFFSET(0x847860)
#define BIJGLBFHONB_IALCCNJOLIA_OFFSET UNITYSDK_OFFSET(0x8478F0)
#define BIJGLBFHONB__CCTOR_OFFSET UNITYSDK_OFFSET(0x18194530)

inline static constexpr unsigned int BIJGLBFHONB_TypeDefinitionIndex = 79761;

struct alignas(8) BIJGLBFHONB
{
	static ::UnityEngine::AnimationCurve** StaticGet_GMJMIFJIJMN()
	{
		return (::UnityEngine::AnimationCurve**)Il2CppClass::FromTypeDefinitionIndex(BIJGLBFHONB_TypeDefinitionIndex)->GetStaticField(0x53C10);
	}
	::System::String* DGNJEMKJKDD; // 0x10
	::System::String* FMODMOHOHBH; // 0x18
	::UnityEngine::Vector3 BOMLCOEEEDL; // 0x20
	::UnityEngine::Vector3 DMGECFJOIDJ; // 0x2C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BIJGLBFHONB__CCTOR_OFFSET))();
	}

	static ::UnityEngine::AnimationCurve* CNOJLIHALNB(::System::String* BPBGJFOGEGN)
	{
		return ((::UnityEngine::AnimationCurve*(*)(::System::String*))((::PBYTE)hIl2Cpp + BIJGLBFHONB_CNOJLIHALNB_OFFSET))(BPBGJFOGEGN);
	}

	::UnityEngine::AnimationCurve* HACFAONGCLD()
	{
		return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIJGLBFHONB_HACFAONGCLD_OFFSET))(this);
	}

	::UnityEngine::AnimationCurve* IALCCNJOLIA()
	{
		return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIJGLBFHONB_IALCCNJOLIA_OFFSET))(this);
	}

	::UnityEngine::AnimationCurve* EHPAHEAMINK()
	{
		return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIJGLBFHONB_EHPAHEAMINK_OFFSET))(this);
	}
};
