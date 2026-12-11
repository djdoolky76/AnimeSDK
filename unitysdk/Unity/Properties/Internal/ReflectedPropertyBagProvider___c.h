#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Reflection { class MemberInfo; }
namespace System::Reflection { class MethodInfo; }

#define UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x150D9440)
#define UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x150D9480)
#define UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER___C__GETPROPERTYMEMBERS_B__22_0_OFFSET UNITYSDK_OFFSET(0x150D9590)
#define UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER___C___CTOR_B__10_0_OFFSET UNITYSDK_OFFSET(0x150D9490)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int ReflectedPropertyBagProvider___c_TypeDefinitionIndex = 60590;

	class ReflectedPropertyBagProvider___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Reflection::MemberInfo*, ::System::Int32>** StaticGet___9__22_0()
		{
			return (::System::Func_2<::System::Reflection::MemberInfo*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ReflectedPropertyBagProvider___c_TypeDefinitionIndex)->GetStaticField(0x2A6C0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReflectedPropertyBagProvider___c_TypeDefinitionIndex)->GetStaticField(0x2A6C8, 2);
		}
		static ::System::Func_2<::System::Reflection::MethodInfo*, ::System::Boolean>** StaticGet___9__10_0()
		{
			return (::System::Func_2<::System::Reflection::MethodInfo*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ReflectedPropertyBagProvider___c_TypeDefinitionIndex)->GetStaticField(0x2A6D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER___C__CTOR_OFFSET))(this);
		}

		::System::Boolean __ctor_b__10_0(::System::Reflection::MethodInfo* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER___C___CTOR_B__10_0_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Int32 _GetPropertyMembers_b__22_0(::System::Reflection::MemberInfo* EFF1A49B2A0B062F)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_REFLECTEDPROPERTYBAGPROVIDER___C__GETPROPERTYMEMBERS_B__22_0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
