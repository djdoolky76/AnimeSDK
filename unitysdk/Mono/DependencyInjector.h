#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mono { class ISystemDependencyProvider; }

#define MONO_DEPENDENCYINJECTOR_GET_SYSTEMPROVIDER_OFFSET UNITYSDK_OFFSET(0x14176C50)
#define MONO_DEPENDENCYINJECTOR_REFLECTIONLOAD_OFFSET UNITYSDK_OFFSET(0x14176B30)
#define MONO_DEPENDENCYINJECTOR_REGISTER_OFFSET UNITYSDK_OFFSET(0x14176EB0)
#define MONO_DEPENDENCYINJECTOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x14176E90)

namespace Mono
{
	inline static constexpr unsigned int DependencyInjector_TypeDefinitionIndex = 41860;

	class DependencyInjector : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet_locker()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DependencyInjector_TypeDefinitionIndex)->GetStaticField(0x2BFE8, 2);
		}
		static ::Mono::ISystemDependencyProvider** StaticGet_systemDependency()
		{
			return (::Mono::ISystemDependencyProvider**)Il2CppClass::FromTypeDefinitionIndex(DependencyInjector_TypeDefinitionIndex)->GetStaticField(0x2BFF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONO_DEPENDENCYINJECTOR__CCTOR_OFFSET))();
		}

		static ::Mono::ISystemDependencyProvider* ReflectionLoad()
		{
			return ((::Mono::ISystemDependencyProvider*(*)())((::PBYTE)hIl2Cpp + MONO_DEPENDENCYINJECTOR_REFLECTIONLOAD_OFFSET))();
		}

		static ::Mono::ISystemDependencyProvider* get_SystemProvider()
		{
			return ((::Mono::ISystemDependencyProvider*(*)())((::PBYTE)hIl2Cpp + MONO_DEPENDENCYINJECTOR_GET_SYSTEMPROVIDER_OFFSET))();
		}

		static ::System::Void Register(::Mono::ISystemDependencyProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Void(*)(::Mono::ISystemDependencyProvider*))((::PBYTE)hIl2Cpp + MONO_DEPENDENCYINJECTOR_REGISTER_OFFSET))(B6C1F58957DAAAF5);
		}
	};
}
