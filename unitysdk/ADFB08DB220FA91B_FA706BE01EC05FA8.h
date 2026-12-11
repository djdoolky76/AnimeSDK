#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

#define ADFB08DB220FA91B_FA706BE01EC05FA8__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA738280)
#define ADFB08DB220FA91B_FA706BE01EC05FA8__CTOR_OFFSET UNITYSDK_OFFSET(0xA738270)

inline static constexpr unsigned int ADFB08DB220FA91B_FA706BE01EC05FA8_TypeDefinitionIndex = 2810;

struct alignas(8) ADFB08DB220FA91B_FA706BE01EC05FA8
{
	::UnityEngine::Mesh* F4EB4AC59F63464E; // 0x10
	::Il2CppArray<::UnityEngine::Material*>* A908C40D70F0539A; // 0x18

	::System::Void _ctor(::UnityEngine::Mesh* F4EB4AC59F63464E, ::Il2CppArray<::UnityEngine::Material*>* A908C40D70F0539A)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::Il2CppArray<::UnityEngine::Material*>*))((::PBYTE)hIl2Cpp + ADFB08DB220FA91B_FA706BE01EC05FA8__CTOR_OFFSET))(this, F4EB4AC59F63464E, A908C40D70F0539A);
	}

	::System::Void _ctor_1(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* B81365029BF3C26C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + ADFB08DB220FA91B_FA706BE01EC05FA8__CTOR_1_OFFSET))(this, F4EB4AC59F63464E, B81365029BF3C26C);
	}
};
