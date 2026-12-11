#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define A87DD9D5CF837B4A_BABB711B6DBF13EF_OFFSET UNITYSDK_OFFSET(0xD4F7AB0)

inline static constexpr unsigned int A87DD9D5CF837B4A_TypeDefinitionIndex = 18898;

struct alignas(8) A87DD9D5CF837B4A
{
	::UnityEngine::GameObject* ACD87A545B888497; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* A70C3941C0465DA4; // 0x18

	::UnityEngine::Transform* BABB711B6DBF13EF()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + A87DD9D5CF837B4A_BABB711B6DBF13EF_OFFSET))(this);
	}
};
