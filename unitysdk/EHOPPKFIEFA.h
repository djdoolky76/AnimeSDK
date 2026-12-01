#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T> class Func_1; }

#define EHOPPKFIEFA__CTOR_OFFSET UNITYSDK_OFFSET(0x38E580)

inline static constexpr unsigned int EHOPPKFIEFA_TypeDefinitionIndex = 87252;

struct alignas(8) EHOPPKFIEFA
{
	::System::Func_1<::UnityEngine::Vector3>* LGLIBGOOPEP; // 0x10
	::System::Func_1<::UnityEngine::Quaternion>* JJCHOBDAPPK; // 0x18

	::System::Void _ctor(::System::Func_1<::UnityEngine::Vector3>* BBMOHEOCNPG, ::System::Func_1<::UnityEngine::Quaternion>* FDHEEHOOFAE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::UnityEngine::Vector3>*, ::System::Func_1<::UnityEngine::Quaternion>*))((::PBYTE)hIl2Cpp + EHOPPKFIEFA__CTOR_OFFSET))(this, BBMOHEOCNPG, FDHEEHOOFAE);
	}
};
