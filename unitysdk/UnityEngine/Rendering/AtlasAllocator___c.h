#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { template <typename T> class UnityAction_1; }
namespace UnityEngine::Rendering { class AtlasAllocator_AtlasNode; }

#define UNITYENGINE_RENDERING_ATLASALLOCATOR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CF8500)
#define UNITYENGINE_RENDERING_ATLASALLOCATOR___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14CF8540)
#define UNITYENGINE_RENDERING_ATLASALLOCATOR___C___CTOR_B__6_0_OFFSET UNITYSDK_OFFSET(0x14CF8550)
#define UNITYENGINE_RENDERING_ATLASALLOCATOR___C___CTOR_B__6_1_OFFSET UNITYSDK_OFFSET(0x14CF8560)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int AtlasAllocator___c_TypeDefinitionIndex = 54476;

	class AtlasAllocator___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AtlasAllocator___c_TypeDefinitionIndex)->GetStaticField(0x287D0, 2);
		}
		static ::UnityEngine::Events::UnityAction_1<::System::Object*>** StaticGet___9__6_1()
		{
			return (::UnityEngine::Events::UnityAction_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(AtlasAllocator___c_TypeDefinitionIndex)->GetStaticField(0x287D8, 2);
		}
		static ::UnityEngine::Events::UnityAction_1<::System::Object*>** StaticGet___9__6_0()
		{
			return (::UnityEngine::Events::UnityAction_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(AtlasAllocator___c_TypeDefinitionIndex)->GetStaticField(0x287E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATLASALLOCATOR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATLASALLOCATOR___C__CTOR_OFFSET))(this);
		}

		::System::Void __ctor_b__6_0(::UnityEngine::Rendering::AtlasAllocator_AtlasNode* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::AtlasAllocator_AtlasNode*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATLASALLOCATOR___C___CTOR_B__6_0_OFFSET))(this, FFBE49A82BA1ACC4);
		}

		::System::Void __ctor_b__6_1(::UnityEngine::Rendering::AtlasAllocator_AtlasNode* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::AtlasAllocator_AtlasNode*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATLASALLOCATOR___C___CTOR_B__6_1_OFFSET))(this, FFBE49A82BA1ACC4);
		}
	};
}
