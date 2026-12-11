#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HotProto/ProtoFieldType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

namespace HotProto { class ProtoAccessor; }
namespace HotProto { class ProtoSchema; }
namespace Newtonsoft::Json::Linq { class JObject; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HOTPROTO_HOTPROTOREGISTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0xB0BA730)
#define HOTPROTO_HOTPROTOREGISTRY_CREATE_OFFSET UNITYSDK_OFFSET(0xB0B98F0)
#define HOTPROTO_HOTPROTOREGISTRY_DECODEBYCMDID_OFFSET UNITYSDK_OFFSET(0xB0B9C90)
#define HOTPROTO_HOTPROTOREGISTRY_DECODE_OFFSET UNITYSDK_OFFSET(0xB0B8340)
#define HOTPROTO_HOTPROTOREGISTRY_GETSCHEMABYCMDID_OFFSET UNITYSDK_OFFSET(0xB0B9F40)
#define HOTPROTO_HOTPROTOREGISTRY_GETSCHEMA_OFFSET UNITYSDK_OFFSET(0xB0B85D0)
#define HOTPROTO_HOTPROTOREGISTRY_HASCMDID_OFFSET UNITYSDK_OFFSET(0xB0B9A40)
#define HOTPROTO_HOTPROTOREGISTRY_HASSCHEMA_OFFSET UNITYSDK_OFFSET(0xB0B9B60)
#define HOTPROTO_HOTPROTOREGISTRY_LOADFROMJSON_OFFSET UNITYSDK_OFFSET(0xB0BA060)
#define HOTPROTO_HOTPROTOREGISTRY_PARSEFIELDTYPE_OFFSET UNITYSDK_OFFSET(0xB0B8D80)
#define HOTPROTO_HOTPROTOREGISTRY_PARSESCHEMA_OFFSET UNITYSDK_OFFSET(0xB0B8700)
#define HOTPROTO_HOTPROTOREGISTRY_REGISTER_OFFSET UNITYSDK_OFFSET(0xB0BA4D0)
#define HOTPROTO_HOTPROTOREGISTRY_UNREGISTER_OFFSET UNITYSDK_OFFSET(0xB0BA870)
#define HOTPROTO_HOTPROTOREGISTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0xB0BA660)

namespace HotProto
{
	inline static constexpr unsigned int HotProtoRegistry_TypeDefinitionIndex = 6203;

	class HotProtoRegistry : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::HotProto::ProtoSchema*>** StaticGet__schemasByCmdId()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::HotProto::ProtoSchema*>**)Il2CppClass::FromTypeDefinitionIndex(HotProtoRegistry_TypeDefinitionIndex)->GetStaticField(0xBAA8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::HotProto::ProtoSchema*>** StaticGet__schemasByName()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::HotProto::ProtoSchema*>**)Il2CppClass::FromTypeDefinitionIndex(HotProtoRegistry_TypeDefinitionIndex)->GetStaticField(0xBAB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTOREGISTRY__CCTOR_OFFSET))();
		}

		static ::HotProto::ProtoAccessor* Decode(::System::String* F4332CE61B24CE2F, ::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::HotProto::ProtoAccessor*(*)(::System::String*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTOREGISTRY_DECODE_OFFSET))(F4332CE61B24CE2F, AB86B43DFE29D347);
		}

		static ::HotProto::ProtoSchema* ParseSchema(::System::String* AE43D735CB25A237, ::Newtonsoft::Json::Linq::JObject* E6305A864FEE47A4)
		{
			return ((::HotProto::ProtoSchema*(*)(::System::String*, ::Newtonsoft::Json::Linq::JObject*))((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTOREGISTRY_PARSESCHEMA_OFFSET))(AE43D735CB25A237, E6305A864FEE47A4);
		}

		static ::HotProto::ProtoAccessor* Create(::System::String* F4332CE61B24CE2F)
		{
			return ((::HotProto::ProtoAccessor*(*)(::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTOREGISTRY_CREATE_OFFSET))(F4332CE61B24CE2F);
		}

		static ::System::Boolean HasCmdId(::System::Int32 BEB3EB1483920924)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTOREGISTRY_HASCMDID_OFFSET))(BEB3EB1483920924);
		}

		static ::System::Boolean HasSchema(::System::String* AE43D735CB25A237)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTOREGISTRY_HASSCHEMA_OFFSET))(AE43D735CB25A237);
		}

		static ::HotProto::ProtoFieldType ParseFieldType(::System::String* F4332CE61B24CE2F)
		{
			return ((::HotProto::ProtoFieldType(*)(::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTOREGISTRY_PARSEFIELDTYPE_OFFSET))(F4332CE61B24CE2F);
		}

		static ::HotProto::ProtoAccessor* DecodeByCmdId(::System::Int32 BEB3EB1483920924, ::System::ReadOnlySpan_1<::System::Byte> AB86B43DFE29D347)
		{
			return ((::HotProto::ProtoAccessor*(*)(::System::Int32, ::System::ReadOnlySpan_1<::System::Byte>))((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTOREGISTRY_DECODEBYCMDID_OFFSET))(BEB3EB1483920924, AB86B43DFE29D347);
		}

		static ::HotProto::ProtoSchema* GetSchema(::System::String* AE43D735CB25A237)
		{
			return ((::HotProto::ProtoSchema*(*)(::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTOREGISTRY_GETSCHEMA_OFFSET))(AE43D735CB25A237);
		}

		static ::System::Void LoadFromJson(::System::String* A218E90267692F4A)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTOREGISTRY_LOADFROMJSON_OFFSET))(A218E90267692F4A);
		}

		static ::System::Void Clear()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTOREGISTRY_CLEAR_OFFSET))();
		}

		static ::HotProto::ProtoSchema* GetSchemaByCmdId(::System::Int32 BEB3EB1483920924)
		{
			return ((::HotProto::ProtoSchema*(*)(::System::Int32))((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTOREGISTRY_GETSCHEMABYCMDID_OFFSET))(BEB3EB1483920924);
		}

		static ::System::Void Unregister(::System::String* AE43D735CB25A237)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTOREGISTRY_UNREGISTER_OFFSET))(AE43D735CB25A237);
		}

		static ::System::Void Register(::HotProto::ProtoSchema* F79046517D6578E5)
		{
			return ((::System::Void(*)(::HotProto::ProtoSchema*))((::PBYTE)hIl2Cpp + HOTPROTO_HOTPROTOREGISTRY_REGISTER_OFFSET))(F79046517D6578E5);
		}
	};
}
