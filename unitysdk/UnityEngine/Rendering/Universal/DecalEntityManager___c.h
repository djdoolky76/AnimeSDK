#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DecalEntityManager_CombinedChunks.h"

namespace System { template <typename T> class Comparison_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D84400)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D84420)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER___C__UPDATE_B__26_0_OFFSET UNITYSDK_OFFSET(0x14D84430)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalEntityManager___c_TypeDefinitionIndex = 47537;

	class DecalEntityManager___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DecalEntityManager___c_TypeDefinitionIndex)->GetStaticField(0x292E8, 2);
		}
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__26_0()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DecalEntityManager___c_TypeDefinitionIndex)->GetStaticField(0x292F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _Update_b__26_0(::UnityEngine::Rendering::Universal::DecalEntityManager_CombinedChunks BF834F5665C88EA2, ::UnityEngine::Rendering::Universal::DecalEntityManager_CombinedChunks E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalEntityManager_CombinedChunks, ::UnityEngine::Rendering::Universal::DecalEntityManager_CombinedChunks))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALENTITYMANAGER___C__UPDATE_B__26_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
