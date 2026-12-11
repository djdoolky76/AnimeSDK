#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class Object; }

#define A2AF1B0A651BFFE2_A0725F718D47907C_OFFSET UNITYSDK_OFFSET(0xB078860)
#define A2AF1B0A651BFFE2_A5F1AB717EA3AF57_1_OFFSET UNITYSDK_OFFSET(0xB0787F0)
#define A2AF1B0A651BFFE2_A5F1AB717EA3AF57_OFFSET UNITYSDK_OFFSET(0xB0787A0)
#define A2AF1B0A651BFFE2__CTOR_OFFSET UNITYSDK_OFFSET(0xB0787E0)

inline static constexpr unsigned int A2AF1B0A651BFFE2_TypeDefinitionIndex = 6071;

struct alignas(4) A2AF1B0A651BFFE2
{
	::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30; // 0x10
	::UnityEngine::Vector2 A5A8ABF19E9ED86B; // 0x14

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::UnityEngine::Vector2 A5A8ABF19E9ED86B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + A2AF1B0A651BFFE2__CTOR_OFFSET))(this, AF861BD530DB4C30, A5A8ABF19E9ED86B);
	}

	/*
	::System::Boolean A5F1AB717EA3AF57(::A2AF1B0A651BFFE2 EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::A2AF1B0A651BFFE2))((::PBYTE)hIl2Cpp + A2AF1B0A651BFFE2_A5F1AB717EA3AF57_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/

	::System::Boolean A5F1AB717EA3AF57_1(::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + A2AF1B0A651BFFE2_A5F1AB717EA3AF57_1_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::Int32 A0725F718D47907C()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A2AF1B0A651BFFE2_A0725F718D47907C_OFFSET))(this);
	}
};
