#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TypeCode.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Dynamic::Utils { template <typename T1, typename T2> class CacheDict_2; }
namespace System::Reflection { class MethodBase; }
namespace System::Reflection { class MethodInfo; }
namespace System::Reflection { class ParameterInfo; }

#define SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS_GETANYSTATICMETHODVALIDATED_OFFSET UNITYSDK_OFFSET(0x14566A40)
#define SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS_GETPARAMETERSCACHED_OFFSET UNITYSDK_OFFSET(0x14556CC0)
#define SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS_GETRETURNTYPE_OFFSET UNITYSDK_OFFSET(0x14566980)
#define SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS_GETTYPECODE_OFFSET UNITYSDK_OFFSET(0x14554C80)
#define SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS_MATCHESARGUMENTTYPES_OFFSET UNITYSDK_OFFSET(0x14566AE0)
#define SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14566900)

namespace System::Dynamic::Utils
{
	inline static constexpr unsigned int TypeExtensions_TypeDefinitionIndex = 54761;

	class TypeExtensions : public ::System::Object
	{
	public:
		static ::System::Dynamic::Utils::CacheDict_2<::System::Reflection::MethodBase*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*>** StaticGet_s_paramInfoCache()
		{
			return (::System::Dynamic::Utils::CacheDict_2<::System::Reflection::MethodBase*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*>**)Il2CppClass::FromTypeDefinitionIndex(TypeExtensions_TypeDefinitionIndex)->GetStaticField(0x24EE0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS__CCTOR_OFFSET))();
		}

		static ::System::Type* GetReturnType(::System::Reflection::MethodBase* E8F68740BA5F18C6)
		{
			return ((::System::Type*(*)(::System::Reflection::MethodBase*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS_GETRETURNTYPE_OFFSET))(E8F68740BA5F18C6);
		}

		static ::Il2CppArray<::System::Reflection::ParameterInfo*>* GetParametersCached(::System::Reflection::MethodBase* E9D95F37F8454EEA)
		{
			return ((::Il2CppArray<::System::Reflection::ParameterInfo*>*(*)(::System::Reflection::MethodBase*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS_GETPARAMETERSCACHED_OFFSET))(E9D95F37F8454EEA);
		}

		static ::System::Reflection::MethodInfo* GetAnyStaticMethodValidated(::System::Type* F001312809ED3B48, ::System::String* E72BDBB74FF9E4A2, ::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71)
		{
			return ((::System::Reflection::MethodInfo*(*)(::System::Type*, ::System::String*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS_GETANYSTATICMETHODVALIDATED_OFFSET))(F001312809ED3B48, E72BDBB74FF9E4A2, BBA1BE812A0BBC71);
		}

		static ::System::Boolean MatchesArgumentTypes(::System::Reflection::MethodInfo* E8F68740BA5F18C6, ::Il2CppArray<::System::Type*>* B2826A871FD0DB6B)
		{
			return ((::System::Boolean(*)(::System::Reflection::MethodInfo*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS_MATCHESARGUMENTTYPES_OFFSET))(E8F68740BA5F18C6, B2826A871FD0DB6B);
		}

		static ::System::TypeCode GetTypeCode(::System::Type* F001312809ED3B48)
		{
			return ((::System::TypeCode(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_UTILS_TYPEEXTENSIONS_GETTYPECODE_OFFSET))(F001312809ED3B48);
		}
	};
}
