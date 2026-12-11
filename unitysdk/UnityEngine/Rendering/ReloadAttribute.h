#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/UnityEngine/Rendering/ReloadAttribute_Package.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_RELOADATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14CAE830)
#define UNITYENGINE_RENDERING_RELOADATTRIBUTE__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14CAE880)
#define UNITYENGINE_RENDERING_RELOADATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14CAE820)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ReloadAttribute_TypeDefinitionIndex = 54294;

	class ReloadAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor(::Il2CppArray<::System::String*>* E5CD4A640A418B97, ::UnityEngine::Rendering::ReloadAttribute_Package A3E972C4A449B0F2)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*, ::UnityEngine::Rendering::ReloadAttribute_Package))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RELOADATTRIBUTE__CTOR_OFFSET))(this, E5CD4A640A418B97, A3E972C4A449B0F2);
		}

		::System::Void _ctor_1(::System::String* F3750C4E81B54C2E, ::UnityEngine::Rendering::ReloadAttribute_Package A3E972C4A449B0F2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Rendering::ReloadAttribute_Package))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RELOADATTRIBUTE__CTOR_1_OFFSET))(this, F3750C4E81B54C2E, A3E972C4A449B0F2);
		}

		::System::Void _ctor_2(::System::String* E3BAA9F6E3E92F79, ::System::Int32 E900C4273FF3388E, ::System::Int32 A87ABD37C9A069A9, ::UnityEngine::Rendering::ReloadAttribute_Package A3E972C4A449B0F2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::ReloadAttribute_Package))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RELOADATTRIBUTE__CTOR_2_OFFSET))(this, E3BAA9F6E3E92F79, E900C4273FF3388E, A87ABD37C9A069A9, A3E972C4A449B0F2);
		}
	};
}
