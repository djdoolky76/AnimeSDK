#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class AnimationCurve; }

#define EA47E902D7BE018E_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xAAD7DC0)
#define EA47E902D7BE018E_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xAAD7D40)

inline static constexpr unsigned int EA47E902D7BE018E_TypeDefinitionIndex = 4062;

struct alignas(8) EA47E902D7BE018E
{
	::System::Single EFF1A49B2A0B062F; // 0x10
	::System::Single AFD5C6E23FE127FA; // 0x14
	::UnityEngine::AnimationCurve* FF7CBD80374EBF06; // 0x18
	::System::Int32 EB43923D60F530A4; // 0x20
	::System::Byte _padding0[0x4];
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x28

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EA47E902D7BE018E_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EA47E902D7BE018E_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
