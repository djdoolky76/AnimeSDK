#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }

#define FKAECNPDOOE__CTOR_OFFSET UNITYSDK_OFFSET(0x15743AC0)

inline static constexpr unsigned int FKAECNPDOOE_TypeDefinitionIndex = 87093;

class FKAECNPDOOE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::AnimationCurve*>* ONNFJMJOELO; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::AnimationCurve*>* NDGBPLDNCAH; // 0x18
	::System::Single GHKEJGFGCAC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKAECNPDOOE__CTOR_OFFSET))(this);
	}
};
