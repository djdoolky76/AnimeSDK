#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Internal::Runtime::Augments { class ReflectionExecutionDomainCallbacks; }
namespace System { class Exception; }

#define INTERNAL_RUNTIME_AUGMENTS_RUNTIMEAUGMENTS_GET_CALLBACKS_OFFSET UNITYSDK_OFFSET(0x14180F10)
#define INTERNAL_RUNTIME_AUGMENTS_RUNTIMEAUGMENTS_REPORTUNHANDLEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x14180F50)
#define INTERNAL_RUNTIME_AUGMENTS_RUNTIMEAUGMENTS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14180F90)

namespace Internal::Runtime::Augments
{
	inline static constexpr unsigned int RuntimeAugments_TypeDefinitionIndex = 41891;

	class RuntimeAugments : public ::System::Object
	{
	public:
		static ::Internal::Runtime::Augments::ReflectionExecutionDomainCallbacks** StaticGet_s_reflectionExecutionDomainCallbacks()
		{
			return (::Internal::Runtime::Augments::ReflectionExecutionDomainCallbacks**)Il2CppClass::FromTypeDefinitionIndex(RuntimeAugments_TypeDefinitionIndex)->GetStaticField(0x2BFE0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INTERNAL_RUNTIME_AUGMENTS_RUNTIMEAUGMENTS__CCTOR_OFFSET))();
		}

		static ::Internal::Runtime::Augments::ReflectionExecutionDomainCallbacks* get_Callbacks()
		{
			return ((::Internal::Runtime::Augments::ReflectionExecutionDomainCallbacks*(*)())((::PBYTE)hIl2Cpp + INTERNAL_RUNTIME_AUGMENTS_RUNTIMEAUGMENTS_GET_CALLBACKS_OFFSET))();
		}

		static ::System::Void ReportUnhandledException(::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Void(*)(::System::Exception*))((::PBYTE)hIl2Cpp + INTERNAL_RUNTIME_AUGMENTS_RUNTIMEAUGMENTS_REPORTUNHANDLEDEXCEPTION_OFFSET))(E0E1EC7099D70548);
		}
	};
}
