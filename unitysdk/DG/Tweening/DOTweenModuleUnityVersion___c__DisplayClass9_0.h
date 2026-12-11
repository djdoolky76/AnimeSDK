#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Material; }

#define DG_TWEENING_DOTWEENMODULEUNITYVERSION___C__DISPLAYCLASS9_0__CTOR_OFFSET UNITYSDK_OFFSET(0x852D350)
#define DG_TWEENING_DOTWEENMODULEUNITYVERSION___C__DISPLAYCLASS9_0__DOTILING_B__0_OFFSET UNITYSDK_OFFSET(0x852D3D0)
#define DG_TWEENING_DOTWEENMODULEUNITYVERSION___C__DISPLAYCLASS9_0__DOTILING_B__1_OFFSET UNITYSDK_OFFSET(0x852D410)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleUnityVersion___c__DisplayClass9_0_TypeDefinitionIndex = 46922;

	class DOTweenModuleUnityVersion___c__DisplayClass9_0 : public ::System::Object
	{
	public:
		::UnityEngine::Material* target; // 0x10
		::System::Int32 propertyID; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUNITYVERSION___C__DISPLAYCLASS9_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2 _DOTiling_b__0()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUNITYVERSION___C__DISPLAYCLASS9_0__DOTILING_B__0_OFFSET))(this);
		}

		::System::Void _DOTiling_b__1(::UnityEngine::Vector2 EFF1A49B2A0B062F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUNITYVERSION___C__DISPLAYCLASS9_0__DOTILING_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
