#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

#define F0711CEC3E777B05__CTOR_OFFSET UNITYSDK_OFFSET(0xAFDC2F0)

inline static constexpr unsigned int F0711CEC3E777B05_TypeDefinitionIndex = 5807;

struct alignas(8) F0711CEC3E777B05
{
	::UnityEngine::Mesh* EAAE30EF3E5DE027; // 0x10
	::Il2CppArray<::System::Int32>* E25FC4856865DEA7; // 0x18
	::Il2CppArray<::UnityEngine::Material*>* EB7C79522505F864; // 0x20

	::System::Void _ctor(::UnityEngine::Mesh* F4EB4AC59F63464E, ::Il2CppArray<::System::Int32>* FB8ABAAAA0D9EBF5, ::Il2CppArray<::UnityEngine::Material*>* A908C40D70F0539A)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::UnityEngine::Material*>*))((::PBYTE)hIl2Cpp + F0711CEC3E777B05__CTOR_OFFSET))(this, F4EB4AC59F63464E, FB8ABAAAA0D9EBF5, A908C40D70F0539A);
	}
};
