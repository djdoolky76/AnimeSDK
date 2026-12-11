#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json::Linq { class JProperty; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define NEWTONSOFT_JSON_LINQ_JOBJECT_JOBJECTDYNAMICPROXY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x144941C0)
#define NEWTONSOFT_JSON_LINQ_JOBJECT_JOBJECTDYNAMICPROXY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14494200)
#define NEWTONSOFT_JSON_LINQ_JOBJECT_JOBJECTDYNAMICPROXY___C__GETDYNAMICMEMBERNAMES_B__2_0_OFFSET UNITYSDK_OFFSET(0x14494210)

namespace Newtonsoft::Json::Linq
{
	inline static constexpr unsigned int JObject_JObjectDynamicProxy___c_TypeDefinitionIndex = 55584;

	class JObject_JObjectDynamicProxy___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JObject_JObjectDynamicProxy___c_TypeDefinitionIndex)->GetStaticField(0x24DD8, 2);
		}
		static ::System::Func_2<::Newtonsoft::Json::Linq::JProperty*, ::System::String*>** StaticGet___9__2_0()
		{
			return (::System::Func_2<::Newtonsoft::Json::Linq::JProperty*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JObject_JObjectDynamicProxy___c_TypeDefinitionIndex)->GetStaticField(0x24DE0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JOBJECT_JOBJECTDYNAMICPROXY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JOBJECT_JOBJECTDYNAMICPROXY___C__CTOR_OFFSET))(this);
		}

		::System::String* _GetDynamicMemberNames_b__2_0(::Newtonsoft::Json::Linq::JProperty* A1602CC9D020D358)
		{
			return ((::System::String*(*)(::PVOID, ::Newtonsoft::Json::Linq::JProperty*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JOBJECT_JOBJECTDYNAMICPROXY___C__GETDYNAMICMEMBERNAMES_B__2_0_OFFSET))(this, A1602CC9D020D358);
		}
	};
}
