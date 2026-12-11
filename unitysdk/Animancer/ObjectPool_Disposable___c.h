#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GUIContent; }

#define ANIMANCER_OBJECTPOOL_DISPOSABLE___C__ACQUIRECONTENT_B__3_0_OFFSET UNITYSDK_OFFSET(0x61B1FE0)
#define ANIMANCER_OBJECTPOOL_DISPOSABLE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x61B1F90)
#define ANIMANCER_OBJECTPOOL_DISPOSABLE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x61B1FD0)

namespace Animancer
{
	inline static constexpr unsigned int ObjectPool_Disposable___c_TypeDefinitionIndex = 58042;

	class ObjectPool_Disposable___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ObjectPool_Disposable___c_TypeDefinitionIndex)->GetStaticField(0x4438, 2);
		}
		static ::System::Action_1<::UnityEngine::GUIContent*>** StaticGet___9__3_0()
		{
			return (::System::Action_1<::UnityEngine::GUIContent*>**)Il2CppClass::FromTypeDefinitionIndex(ObjectPool_Disposable___c_TypeDefinitionIndex)->GetStaticField(0x4440, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ANIMANCER_OBJECTPOOL_DISPOSABLE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_OBJECTPOOL_DISPOSABLE___C__CTOR_OFFSET))(this);
		}

		::System::Void _AcquireContent_b__3_0(::UnityEngine::GUIContent* A9CF98C4ADA39894)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GUIContent*))((::PBYTE)hIl2Cpp + ANIMANCER_OBJECTPOOL_DISPOSABLE___C__ACQUIRECONTENT_B__3_0_OFFSET))(this, A9CF98C4ADA39894);
		}
	};
}
