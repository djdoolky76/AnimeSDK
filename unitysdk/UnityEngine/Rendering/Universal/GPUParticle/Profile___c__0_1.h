#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }

namespace UnityEngine::Rendering::Universal::GPUParticle
{
	inline static constexpr unsigned int Profile___c__0_1_TypeDefinitionIndex = 47241;

	template <typename T>
	class Profile___c__0_1 : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Profile___c__0_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Func_2<::System::Type*, ::System::Boolean>** StaticGet___9__0_0()
		{
			return (::System::Func_2<::System::Type*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(Profile___c__0_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
