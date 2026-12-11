#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json { class JsonSerializerSettings; }
namespace Newtonsoft::Json::Linq { class JToken; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_JSONTOOL_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x66CFE40)
#define MIHOYO_HYG_JSONTOOL_DEFAULTDESERIALIZEOBJECT_OFFSET UNITYSDK_OFFSET(0x66D0EC0)
#define MIHOYO_HYG_JSONTOOL_DEFAULTSERIALIZEOBJECT_OFFSET UNITYSDK_OFFSET(0x66D0D80)
#define MIHOYO_HYG_JSONTOOL_DESERIALIZEOBJECTWITHSETTING_OFFSET UNITYSDK_OFFSET(0x66D16F0)
#define MIHOYO_HYG_JSONTOOL_DESERIALIZEOBJECT_2_OFFSET UNITYSDK_OFFSET(0x66D04B0)
#define MIHOYO_HYG_JSONTOOL_DESERIALIZEOBJECT_OFFSET UNITYSDK_OFFSET(0x66CFFF0)
#define MIHOYO_HYG_JSONTOOL_DYNAMICJSONPARSER_OFFSET UNITYSDK_OFFSET(0x66D00C0)
#define MIHOYO_HYG_JSONTOOL_FIXTYPESTR_OFFSET UNITYSDK_OFFSET(0x66D0870)
#define MIHOYO_HYG_JSONTOOL_GETCOMMENTS_OFFSET UNITYSDK_OFFSET(0x66D2230)
#define MIHOYO_HYG_JSONTOOL_GETJSONFIRSTVALUES_OFFSET UNITYSDK_OFFSET(0x66D2AE0)
#define MIHOYO_HYG_JSONTOOL_GETJSONFIRSTVALUE_OFFSET UNITYSDK_OFFSET(0x66D3100)
#define MIHOYO_HYG_JSONTOOL_GETJSONTYPESTR_OFFSET UNITYSDK_OFFSET(0x66D12B0)
#define MIHOYO_HYG_JSONTOOL_GETJSONTYPE_OFFSET UNITYSDK_OFFSET(0x66D0FB0)
#define MIHOYO_HYG_JSONTOOL_GETTYPEJSONSTR_OFFSET UNITYSDK_OFFSET(0x66D1430)
#define MIHOYO_HYG_JSONTOOL_ISJSONTYPEBYSTREAM_1_OFFSET UNITYSDK_OFFSET(0x66D2760)
#define MIHOYO_HYG_JSONTOOL_ISJSONTYPE_OFFSET UNITYSDK_OFFSET(0x66D1140)
#define MIHOYO_HYG_JSONTOOL_READATPATH_OFFSET UNITYSDK_OFFSET(0x66D26B0)
#define MIHOYO_HYG_JSONTOOL_SERIALIZEOBJECTWITHSETTING_OFFSET UNITYSDK_OFFSET(0x66D2110)
#define MIHOYO_HYG_JSONTOOL_SERIALIZEOBJECT_2_OFFSET UNITYSDK_OFFSET(0x66CFF10)
#define MIHOYO_HYG_JSONTOOL_SERIALIZEOBJECT_OFFSET UNITYSDK_OFFSET(0x66D09D0)
#define MIHOYO_HYG_JSONTOOL_TRAVERSEJTOKEN_OFFSET UNITYSDK_OFFSET(0x66D1A20)
#define MIHOYO_HYG_JSONTOOL__CCTOR_OFFSET UNITYSDK_OFFSET(0x66D17C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int JsonTool_TypeDefinitionIndex = 31072;

	class JsonTool : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Func_2<::System::Object*, ::System::String*>*>** StaticGet_SerializeFuncs()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Func_2<::System::Object*, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(JsonTool_TypeDefinitionIndex)->GetStaticField(0x16860, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Func_3<::System::String*, ::System::Type*, ::System::Object*>*>** StaticGet_DeserializeFuncs()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Func_3<::System::String*, ::System::Type*, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(JsonTool_TypeDefinitionIndex)->GetStaticField(0x16868, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Type*>** StaticGet__typeCacheOfName()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(JsonTool_TypeDefinitionIndex)->GetStaticField(0x16870, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::String*>** StaticGet__typeNameCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JsonTool_TypeDefinitionIndex)->GetStaticField(0x16878, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Func_3<::System::String*, ::System::Type*, ::System::Object*>*>** StaticGet_DeserializeFuncsUnSearch()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Func_3<::System::String*, ::System::Type*, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(JsonTool_TypeDefinitionIndex)->GetStaticField(0x16880, 2);
		}
		static ::System::Func_3<::System::String*, ::System::Type*, ::System::Object*>** StaticGet_DefaultDeserializeFunc()
		{
			return (::System::Func_3<::System::String*, ::System::Type*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(JsonTool_TypeDefinitionIndex)->GetStaticField(0x16888, 2);
		}
		static ::System::Func_2<::System::Object*, ::System::String*>** StaticGet_DefaultSerializeFunc()
		{
			return (::System::Func_2<::System::Object*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JsonTool_TypeDefinitionIndex)->GetStaticField(0x16890, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Func_2<::System::Object*, ::System::String*>*>** StaticGet_SerializeFuncsUnSearch()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Func_2<::System::Object*, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(JsonTool_TypeDefinitionIndex)->GetStaticField(0x16898, 2);
		}
		// static const ::System::String* TypeStr; // 0x0
		// static const ::System::String* ValuesStr; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONTOOL__CCTOR_OFFSET))();
		}

		static ::System::Object* DeepCopy(::System::Object* B95995A7D857E70E)
		{
			return ((::System::Object*(*)(::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONTOOL_DEEPCOPY_OFFSET))(B95995A7D857E70E);
		}

		static ::System::Boolean DynamicJsonParser(::System::String* EA19B8D9999681D9, ::System::Object*& A729875DF9D84702, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Object*&, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONTOOL_DYNAMICJSONPARSER_OFFSET))(EA19B8D9999681D9, A729875DF9D84702, F001312809ED3B48);
		}

		static ::System::String* FixTypeStr(::System::String* FE365B8C6E97B6BF)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONTOOL_FIXTYPESTR_OFFSET))(FE365B8C6E97B6BF);
		}

		static ::System::String* SerializeObject(::System::Object* E6305A864FEE47A4, ::System::Type* E3528DD04464D710)
		{
			return ((::System::String*(*)(::System::Object*, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONTOOL_SERIALIZEOBJECT_OFFSET))(E6305A864FEE47A4, E3528DD04464D710);
		}

		static ::System::Object* DefaultDeserializeObject(::System::String* A2844BA7B3ADC246, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Object*(*)(::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONTOOL_DEFAULTDESERIALIZEOBJECT_OFFSET))(A2844BA7B3ADC246, F001312809ED3B48);
		}

		static ::System::Type* GetJsonType(::System::String* BAF875F866AFB496)
		{
			return ((::System::Type*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONTOOL_GETJSONTYPE_OFFSET))(BAF875F866AFB496);
		}

		static ::System::Boolean IsJsonType(::System::Type* F001312809ED3B48, ::System::String* B84613D735661CB5)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONTOOL_ISJSONTYPE_OFFSET))(F001312809ED3B48, B84613D735661CB5);
		}

		static ::System::Object* DeserializeObjectWithSetting(::System::String* A2844BA7B3ADC246, ::System::Type* F001312809ED3B48, ::Newtonsoft::Json::JsonSerializerSettings* A2EE92131F221271)
		{
			return ((::System::Object*(*)(::System::String*, ::System::Type*, ::Newtonsoft::Json::JsonSerializerSettings*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONTOOL_DESERIALIZEOBJECTWITHSETTING_OFFSET))(A2844BA7B3ADC246, F001312809ED3B48, A2EE92131F221271);
		}

		static ::System::Void TraverseJToken(::Newtonsoft::Json::Linq::JToken* A4C19CAA06F8B520, ::System::Func_2<::Newtonsoft::Json::Linq::JToken*, ::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::Newtonsoft::Json::Linq::JToken*, ::System::Func_2<::Newtonsoft::Json::Linq::JToken*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONTOOL_TRAVERSEJTOKEN_OFFSET))(A4C19CAA06F8B520, B3D271288425E9AB);
		}

		static ::System::String* DefaultSerializeObject(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::String*(*)(::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONTOOL_DEFAULTSERIALIZEOBJECT_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::String* SerializeObjectWithSetting(::System::Object* E6305A864FEE47A4, ::Newtonsoft::Json::JsonSerializerSettings* A2EE92131F221271)
		{
			return ((::System::String*(*)(::System::Object*, ::Newtonsoft::Json::JsonSerializerSettings*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONTOOL_SERIALIZEOBJECTWITHSETTING_OFFSET))(E6305A864FEE47A4, A2EE92131F221271);
		}

		static ::System::String* GetTypeJsonStr(::System::Type* F001312809ED3B48)
		{
			return ((::System::String*(*)(::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONTOOL_GETTYPEJSONSTR_OFFSET))(F001312809ED3B48);
		}

		static ::System::Collections::Generic::List_1<::System::String*>* GetComments(::System::String* B84613D735661CB5)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONTOOL_GETCOMMENTS_OFFSET))(B84613D735661CB5);
		}

		static ::System::String* ReadAtPath(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONTOOL_READATPATH_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Object* DeserializeObject(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Object*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONTOOL_DESERIALIZEOBJECT_OFFSET))(A2844BA7B3ADC246);
		}

		static ::System::Boolean IsJsonTypeByStream_1(::System::Type* F001312809ED3B48, ::System::String* BEFB0C0C19424156)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONTOOL_ISJSONTYPEBYSTREAM_1_OFFSET))(F001312809ED3B48, BEFB0C0C19424156);
		}

		static ::Il2CppArray<::Newtonsoft::Json::Linq::JToken*>* GetJsonFirstValues(::System::String* A7182F0F5D7CA18E, ::Il2CppArray<::System::String*>* B5B009C02E580B9F)
		{
			return ((::Il2CppArray<::Newtonsoft::Json::Linq::JToken*>*(*)(::System::String*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONTOOL_GETJSONFIRSTVALUES_OFFSET))(A7182F0F5D7CA18E, B5B009C02E580B9F);
		}

		static ::System::Object* DeserializeObject_2(::System::String* A2844BA7B3ADC246, ::System::Type* E3528DD04464D710)
		{
			return ((::System::Object*(*)(::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONTOOL_DESERIALIZEOBJECT_2_OFFSET))(A2844BA7B3ADC246, E3528DD04464D710);
		}

		static ::Newtonsoft::Json::Linq::JToken* GetJsonFirstValue(::System::String* A7182F0F5D7CA18E, ::System::String* BEB2A94D36578950)
		{
			return ((::Newtonsoft::Json::Linq::JToken*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONTOOL_GETJSONFIRSTVALUE_OFFSET))(A7182F0F5D7CA18E, BEB2A94D36578950);
		}

		static ::System::String* SerializeObject_2(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::String*(*)(::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONTOOL_SERIALIZEOBJECT_2_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::String* GetJsonTypeStr(::System::String* B84613D735661CB5)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONTOOL_GETJSONTYPESTR_OFFSET))(B84613D735661CB5);
		}
	};
}
