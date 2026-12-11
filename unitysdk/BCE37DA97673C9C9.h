#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class AnimationCurve; }

#define BCE37DA97673C9C9_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0x9FE8D70)
#define BCE37DA97673C9C9_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0x9FE8EB0)

inline static constexpr unsigned int BCE37DA97673C9C9_TypeDefinitionIndex = 23618;

struct alignas(8) BCE37DA97673C9C9
{
	::System::Single E79DE4D13BA0C0E0; // 0x10
	::System::Single AFD5C6E23FE127FA; // 0x14
	::UnityEngine::AnimationCurve* FF7CBD80374EBF06; // 0x18
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x20

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCE37DA97673C9C9_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCE37DA97673C9C9_F50FA0F78711FA2F_OFFSET))(this);
	}
};
