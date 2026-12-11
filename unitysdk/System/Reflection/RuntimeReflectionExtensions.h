#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Reflection { class MethodInfo; }
namespace System::Reflection { class PropertyInfo; }

#define SYSTEM_REFLECTION_RUNTIMEREFLECTIONEXTENSIONS_GETRUNTIMEMETHOD_OFFSET UNITYSDK_OFFSET(0x14229AD0)
#define SYSTEM_REFLECTION_RUNTIMEREFLECTIONEXTENSIONS_GETRUNTIMEPROPERTY_OFFSET UNITYSDK_OFFSET(0x14229B40)

namespace System::Reflection
{
	inline static constexpr unsigned int RuntimeReflectionExtensions_TypeDefinitionIndex = 42331;

	class RuntimeReflectionExtensions : public ::System::Object
	{
	public:
		static ::System::Reflection::MethodInfo* GetRuntimeMethod(::System::Type* F001312809ED3B48, ::System::String* E72BDBB74FF9E4A2, ::Il2CppArray<::System::Type*>* ADEAA7EFA6EC9F9F)
		{
			return ((::System::Reflection::MethodInfo*(*)(::System::Type*, ::System::String*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEREFLECTIONEXTENSIONS_GETRUNTIMEMETHOD_OFFSET))(F001312809ED3B48, E72BDBB74FF9E4A2, ADEAA7EFA6EC9F9F);
		}

		static ::System::Reflection::PropertyInfo* GetRuntimeProperty(::System::Type* F001312809ED3B48, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Reflection::PropertyInfo*(*)(::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEREFLECTIONEXTENSIONS_GETRUNTIMEPROPERTY_OFFSET))(F001312809ED3B48, E72BDBB74FF9E4A2);
		}
	};
}
