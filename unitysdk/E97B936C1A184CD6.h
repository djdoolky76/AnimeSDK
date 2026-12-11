#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class AnimationCurve; }

#define E97B936C1A184CD6_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xC91A070)
#define E97B936C1A184CD6_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xC91A1B0)

inline static constexpr unsigned int E97B936C1A184CD6_TypeDefinitionIndex = 14882;

struct alignas(8) E97B936C1A184CD6
{
	::System::Single B2FA2A8D8BA6CCE4; // 0x10
	::System::Single AFD5C6E23FE127FA; // 0x14
	::UnityEngine::AnimationCurve* FF7CBD80374EBF06; // 0x18
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x20

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E97B936C1A184CD6_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E97B936C1A184CD6_F50FA0F78711FA2F_OFFSET))(this);
	}
};
