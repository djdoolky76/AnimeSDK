#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Transform; }

#define UNITYENGINE_TRANSFORMEXTENSION___C__DISPLAYCLASS74_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8A08460)
#define UNITYENGINE_TRANSFORMEXTENSION___C__DISPLAYCLASS74_0__RECURSIVECHILDCOUNT_B__0_OFFSET UNITYSDK_OFFSET(0x8A0D4D0)

namespace UnityEngine
{
	inline static constexpr unsigned int TransformExtension___c__DisplayClass74_0_TypeDefinitionIndex = 20159;

	class TransformExtension___c__DisplayClass74_0 : public ::System::Object
	{
	public:
		::System::Int32 cnt; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TRANSFORMEXTENSION___C__DISPLAYCLASS74_0__CTOR_OFFSET))(this);
		}

		::System::Void _RecursiveChildCount_b__0(::UnityEngine::Transform* A80E46B22DB0244D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + UNITYENGINE_TRANSFORMEXTENSION___C__DISPLAYCLASS74_0__RECURSIVECHILDCOUNT_B__0_OFFSET))(this, A80E46B22DB0244D);
		}
	};
}
