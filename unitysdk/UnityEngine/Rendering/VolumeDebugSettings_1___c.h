#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Reflection { class FieldInfo; }
namespace UnityEngine::Rendering { class Volume; }

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int VolumeDebugSettings_1___c_TypeDefinitionIndex = 54486;

	template <typename T>
	class VolumeDebugSettings_1___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(VolumeDebugSettings_1___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Func_2<::UnityEngine::Rendering::Volume*, ::System::Boolean>** StaticGet___9__35_0()
		{
			return (::System::Func_2<::UnityEngine::Rendering::Volume*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(VolumeDebugSettings_1___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Func_2<::System::Reflection::FieldInfo*, ::System::Boolean>** StaticGet___9__37_0()
		{
			return (::System::Func_2<::System::Reflection::FieldInfo*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(VolumeDebugSettings_1___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Func_2<::System::Type*, ::System::Boolean>** StaticGet___9__44_0()
		{
			return (::System::Func_2<::System::Type*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(VolumeDebugSettings_1___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Func_2<::System::Type*, ::System::Boolean>** StaticGet___9__44_1()
		{
			return (::System::Func_2<::System::Type*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(VolumeDebugSettings_1___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Func_2<::System::Type*, ::System::String*>** StaticGet___9__44_2()
		{
			return (::System::Func_2<::System::Type*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(VolumeDebugSettings_1___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
