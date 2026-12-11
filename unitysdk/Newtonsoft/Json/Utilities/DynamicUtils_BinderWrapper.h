#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json::Utilities { template <typename T1, typename T2> class MethodCall_2; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Runtime::CompilerServices { class CallSiteBinder; }

#define NEWTONSOFT_JSON_UTILITIES_DYNAMICUTILS_BINDERWRAPPER_CREATEMEMBERCALLS_OFFSET UNITYSDK_OFFSET(0x14401A40)
#define NEWTONSOFT_JSON_UTILITIES_DYNAMICUTILS_BINDERWRAPPER_CREATESHARPARGUMENTINFOARRAY_OFFSET UNITYSDK_OFFSET(0x144016F0)
#define NEWTONSOFT_JSON_UTILITIES_DYNAMICUTILS_BINDERWRAPPER_GETMEMBER_OFFSET UNITYSDK_OFFSET(0x14401FD0)
#define NEWTONSOFT_JSON_UTILITIES_DYNAMICUTILS_BINDERWRAPPER_INIT_OFFSET UNITYSDK_OFFSET(0x144015B0)
#define NEWTONSOFT_JSON_UTILITIES_DYNAMICUTILS_BINDERWRAPPER_SETMEMBER_OFFSET UNITYSDK_OFFSET(0x144021E0)

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int DynamicUtils_BinderWrapper_TypeDefinitionIndex = 55378;

	class DynamicUtils_BinderWrapper : public ::System::Object
	{
	public:
		static ::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>** StaticGet__setMemberCall()
		{
			return (::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DynamicUtils_BinderWrapper_TypeDefinitionIndex)->GetStaticField(0x24CF8, 2);
		}
		static ::System::Object** StaticGet__setCSharpArgumentInfoArray()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DynamicUtils_BinderWrapper_TypeDefinitionIndex)->GetStaticField(0x24D00, 2);
		}
		static ::System::Object** StaticGet__getCSharpArgumentInfoArray()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DynamicUtils_BinderWrapper_TypeDefinitionIndex)->GetStaticField(0x24D08, 2);
		}
		static ::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>** StaticGet__getMemberCall()
		{
			return (::Newtonsoft::Json::Utilities::MethodCall_2<::System::Object*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DynamicUtils_BinderWrapper_TypeDefinitionIndex)->GetStaticField(0x24D10, 2);
		}
		static ::System::Boolean* StaticGet__init()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DynamicUtils_BinderWrapper_TypeDefinitionIndex)->GetStaticField(0xA03A, 1);
		}

		static ::System::Void Init()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DYNAMICUTILS_BINDERWRAPPER_INIT_OFFSET))();
		}

		static ::System::Object* CreateSharpArgumentInfoArray(::Il2CppArray<::System::Int32>* A9379432D16BBB8D)
		{
			return ((::System::Object*(*)(::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DYNAMICUTILS_BINDERWRAPPER_CREATESHARPARGUMENTINFOARRAY_OFFSET))(A9379432D16BBB8D);
		}

		static ::System::Void CreateMemberCalls()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DYNAMICUTILS_BINDERWRAPPER_CREATEMEMBERCALLS_OFFSET))();
		}

		static ::System::Runtime::CompilerServices::CallSiteBinder* GetMember(::System::String* E72BDBB74FF9E4A2, ::System::Type* EFF8DE3240CAF48C)
		{
			return ((::System::Runtime::CompilerServices::CallSiteBinder*(*)(::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DYNAMICUTILS_BINDERWRAPPER_GETMEMBER_OFFSET))(E72BDBB74FF9E4A2, EFF8DE3240CAF48C);
		}

		static ::System::Runtime::CompilerServices::CallSiteBinder* SetMember(::System::String* E72BDBB74FF9E4A2, ::System::Type* EFF8DE3240CAF48C)
		{
			return ((::System::Runtime::CompilerServices::CallSiteBinder*(*)(::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_DYNAMICUTILS_BINDERWRAPPER_SETMEMBER_OFFSET))(E72BDBB74FF9E4A2, EFF8DE3240CAF48C);
		}
	};
}
