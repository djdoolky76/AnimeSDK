#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

namespace UnityEngine::Rendering::Universal::Bridge
{
	inline static constexpr unsigned int ProfSwitchBridge_TypeDefinitionIndex = 48361;

	class ProfSwitchBridge : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Int32, ::System::Boolean>** StaticGet_GetProfSwitchBoolean()
		{
			return (::System::Func_2<::System::Int32, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ProfSwitchBridge_TypeDefinitionIndex)->GetStaticField(0x2D3D8, 2);
		}
		static ::System::Func_2<::System::Int32, ::System::Boolean>** StaticGet_HasProfSwitchBeenSet()
		{
			return (::System::Func_2<::System::Int32, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ProfSwitchBridge_TypeDefinitionIndex)->GetStaticField(0x2D3E0, 2);
		}
	};
}
