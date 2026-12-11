#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }

#define AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_SERVICEFACTORY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD65FAA0)
#define AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_SERVICEFACTORY__CCTOR_OFFSET UNITYSDK_OFFSET(0xD660190)
#define AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_SERVICEFACTORY__CTOR_OFFSET UNITYSDK_OFFSET(0xD65FC10)

namespace Amazon::Util::Internal::PlatformServices
{
	inline static constexpr unsigned int ServiceFactory_TypeDefinitionIndex = 41605;

	class ServiceFactory : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::IDictionary_2<::System::Type*, ::System::Type*>** StaticGet__mappings()
		{
			return (::System::Collections::Generic::IDictionary_2<::System::Type*, ::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(ServiceFactory_TypeDefinitionIndex)->GetStaticField(0x2EC0, 2);
		}
		static ::System::Object** StaticGet__lock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ServiceFactory_TypeDefinitionIndex)->GetStaticField(0x2EC8, 2);
		}
		static ::Amazon::Util::Internal::PlatformServices::ServiceFactory** StaticGet_Instance()
		{
			return (::Amazon::Util::Internal::PlatformServices::ServiceFactory**)Il2CppClass::FromTypeDefinitionIndex(ServiceFactory_TypeDefinitionIndex)->GetStaticField(0x2ED0, 2);
		}
		static ::System::Boolean* StaticGet__factoryInitialized()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ServiceFactory_TypeDefinitionIndex)->GetStaticField(0x278, 1);
		}
		// static const ::System::String* NotImplementedErrorMessage; // 0x0
		::System::Collections::Generic::IDictionary_2<::System::Type*, ::System::Object*>* _instantationMappings; // 0x10
		::System::Collections::Generic::IDictionary_2<::System::Type*, ::System::Object*>* _singletonServices; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_SERVICEFACTORY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_SERVICEFACTORY__CCTOR_OFFSET))();
		}

		static ::System::Object* CreateInstance(::System::Type* EF31FF61E4D50DCC)
		{
			return ((::System::Object*(*)(::System::Type*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_INTERNAL_PLATFORMSERVICES_SERVICEFACTORY_CREATEINSTANCE_OFFSET))(EF31FF61E4D50DCC);
		}
	};
}
