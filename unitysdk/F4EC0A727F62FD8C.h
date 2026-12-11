#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define F4EC0A727F62FD8C_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0x86E57B0)
#define F4EC0A727F62FD8C_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0x86E5730)

inline static constexpr unsigned int F4EC0A727F62FD8C_TypeDefinitionIndex = 19047;

struct alignas(8) F4EC0A727F62FD8C
{
	::UnityEngine::Vector3 ED9FD92D0FB4EAA0; // 0x10
	::System::Single AFD5C6E23FE127FA; // 0x1C
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x20

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F4EC0A727F62FD8C_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F4EC0A727F62FD8C_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
