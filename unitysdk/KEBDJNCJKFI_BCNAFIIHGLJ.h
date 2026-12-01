#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Coroutine; }

#define KEBDJNCJKFI_BCNAFIIHGLJ_STARTCOROUTINE_OFFSET UNITYSDK_OFFSET(0x1C99B180)
#define KEBDJNCJKFI_BCNAFIIHGLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1C99B220)

inline static constexpr unsigned int KEBDJNCJKFI_BCNAFIIHGLJ_TypeDefinitionIndex = 93839;

class KEBDJNCJKFI_BCNAFIIHGLJ : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEBDJNCJKFI_BCNAFIIHGLJ__CTOR_OFFSET))(this);
	}

	::UnityEngine::Coroutine* StartCoroutine(::System::Collections::IEnumerator* JGCPDAAEKFK)
	{
		return ((::UnityEngine::Coroutine*(*)(::PVOID, ::System::Collections::IEnumerator*))((::PBYTE)hIl2Cpp + KEBDJNCJKFI_BCNAFIIHGLJ_STARTCOROUTINE_OFFSET))(this, JGCPDAAEKFK);
	}
};
