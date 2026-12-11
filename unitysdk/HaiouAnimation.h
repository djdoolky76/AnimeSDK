#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HAIOUANIMATION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA991430)
#define HAIOUANIMATION__CTOR_OFFSET UNITYSDK_OFFSET(0xA9915C0)

inline static constexpr unsigned int HaiouAnimation_TypeDefinitionIndex = 359;

class HaiouAnimation : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Collections::Generic::List_1<::System::String*>* animationStates; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAIOUANIMATION__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAIOUANIMATION_ONENABLE_OFFSET))(this);
	}
};
