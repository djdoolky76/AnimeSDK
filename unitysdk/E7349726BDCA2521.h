#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Action; }
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define E7349726BDCA2521_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0x89004C0)
#define E7349726BDCA2521__CTOR_1_OFFSET UNITYSDK_OFFSET(0x89004E0)
#define E7349726BDCA2521__CTOR_OFFSET UNITYSDK_OFFSET(0x89004D0)

inline static constexpr unsigned int E7349726BDCA2521_TypeDefinitionIndex = 19691;

class E7349726BDCA2521 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Action_1<::UnityEngine::GameObject*>* FA07CA12784BC0E9; // 0x10
	::System::Action* FB52C245367E7DBF; // 0x18
	::UnityEngine::Quaternion FF1C2553E586446F; // 0x20
	::UnityEngine::Vector3 AE9F3EF0CBF8C038; // 0x30
	::System::Boolean F2763E9CA6696325; // 0x3C
	::System::Boolean BECF19B702F1DC92; // 0x3D

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7349726BDCA2521__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::UnityEngine::Vector3 AE9F3EF0CBF8C038, ::UnityEngine::Quaternion FF1C2553E586446F, ::System::Action_1<::UnityEngine::GameObject*>* FA07CA12784BC0E9, ::System::Action* FB52C245367E7DBF, ::System::Boolean F2763E9CA6696325, ::System::Boolean BECF19B702F1DC92)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Action_1<::UnityEngine::GameObject*>*, ::System::Action*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + E7349726BDCA2521__CTOR_1_OFFSET))(this, AE9F3EF0CBF8C038, FF1C2553E586446F, FA07CA12784BC0E9, FB52C245367E7DBF, F2763E9CA6696325, BECF19B702F1DC92);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + E7349726BDCA2521_ED3199A04D460530_OFFSET))(this);
	}
};
