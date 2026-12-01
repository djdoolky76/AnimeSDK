#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Sirenix::Serialization::Utilities { class WeakValueGetter; }
namespace Sirenix::Serialization::Utilities { class WeakValueSetter; }
namespace System { class Type; }
namespace System::Reflection { class FieldInfo; }
namespace System::Reflection { class PropertyInfo; }

#define SIRENIX_SERIALIZATION_UTILITIES_EMITUTILITIES_CREATEWEAKINSTANCEFIELDGETTER_OFFSET UNITYSDK_OFFSET(0x2160C390)
#define SIRENIX_SERIALIZATION_UTILITIES_EMITUTILITIES_CREATEWEAKINSTANCEFIELDSETTER_OFFSET UNITYSDK_OFFSET(0x2160C520)
#define SIRENIX_SERIALIZATION_UTILITIES_EMITUTILITIES_CREATEWEAKINSTANCEPROPERTYGETTER_OFFSET UNITYSDK_OFFSET(0x2160C6B0)
#define SIRENIX_SERIALIZATION_UTILITIES_EMITUTILITIES_CREATEWEAKINSTANCEPROPERTYSETTER_OFFSET UNITYSDK_OFFSET(0x2160C910)
#define SIRENIX_SERIALIZATION_UTILITIES_EMITUTILITIES_GET_CANEMIT_OFFSET UNITYSDK_OFFSET(0x2160C380)

namespace Sirenix::Serialization::Utilities
{
	inline static constexpr unsigned int EmitUtilities_TypeDefinitionIndex = 7661;

	class EmitUtilities : public ::System::Object
	{
	public:
		static ::System::Boolean get_CanEmit()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SIRENIX_SERIALIZATION_UTILITIES_EMITUTILITIES_GET_CANEMIT_OFFSET))();
		}

		static ::Sirenix::Serialization::Utilities::WeakValueGetter* CreateWeakInstanceFieldGetter(::System::Type* instanceType, ::System::Reflection::FieldInfo* fieldInfo)
		{
			return ((::Sirenix::Serialization::Utilities::WeakValueGetter*(*)(::System::Type*, ::System::Reflection::FieldInfo*))((::PBYTE)hIl2Cpp + SIRENIX_SERIALIZATION_UTILITIES_EMITUTILITIES_CREATEWEAKINSTANCEFIELDGETTER_OFFSET))(instanceType, fieldInfo);
		}

		static ::Sirenix::Serialization::Utilities::WeakValueSetter* CreateWeakInstanceFieldSetter(::System::Type* instanceType, ::System::Reflection::FieldInfo* fieldInfo)
		{
			return ((::Sirenix::Serialization::Utilities::WeakValueSetter*(*)(::System::Type*, ::System::Reflection::FieldInfo*))((::PBYTE)hIl2Cpp + SIRENIX_SERIALIZATION_UTILITIES_EMITUTILITIES_CREATEWEAKINSTANCEFIELDSETTER_OFFSET))(instanceType, fieldInfo);
		}

		static ::Sirenix::Serialization::Utilities::WeakValueGetter* CreateWeakInstancePropertyGetter(::System::Type* instanceType, ::System::Reflection::PropertyInfo* propertyInfo)
		{
			return ((::Sirenix::Serialization::Utilities::WeakValueGetter*(*)(::System::Type*, ::System::Reflection::PropertyInfo*))((::PBYTE)hIl2Cpp + SIRENIX_SERIALIZATION_UTILITIES_EMITUTILITIES_CREATEWEAKINSTANCEPROPERTYGETTER_OFFSET))(instanceType, propertyInfo);
		}

		static ::Sirenix::Serialization::Utilities::WeakValueSetter* CreateWeakInstancePropertySetter(::System::Type* instanceType, ::System::Reflection::PropertyInfo* propertyInfo)
		{
			return ((::Sirenix::Serialization::Utilities::WeakValueSetter*(*)(::System::Type*, ::System::Reflection::PropertyInfo*))((::PBYTE)hIl2Cpp + SIRENIX_SERIALIZATION_UTILITIES_EMITUTILITIES_CREATEWEAKINSTANCEPROPERTYSETTER_OFFSET))(instanceType, propertyInfo);
		}
	};
}
