#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_LUCAHEARTDECORATERESULT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6544700)
#define PROTO_LUCAHEARTDECORATERESULT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6544AC0)
#define PROTO_LUCAHEARTDECORATERESULT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6544770)
#define PROTO_LUCAHEARTDECORATERESULT_CLONE_OFFSET UNITYSDK_OFFSET(0x6544040)
#define PROTO_LUCAHEARTDECORATERESULT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6544240)
#define PROTO_LUCAHEARTDECORATERESULT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6544360)
#define PROTO_LUCAHEARTDECORATERESULT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6544AB0)
#define PROTO_LUCAHEARTDECORATERESULT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6544470)
#define PROTO_LUCAHEARTDECORATERESULT_GET_ID_OFFSET UNITYSDK_OFFSET(0x6544AA0)
#define PROTO_LUCAHEARTDECORATERESULT_GET_ISFIRSTDECORATE_OFFSET UNITYSDK_OFFSET(0x6544800)
#define PROTO_LUCAHEARTDECORATERESULT_GET_ISWEATHERBLOCKED_OFFSET UNITYSDK_OFFSET(0x6544350)
#define PROTO_LUCAHEARTDECORATERESULT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6544590)
#define PROTO_LUCAHEARTDECORATERESULT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6544740)
#define PROTO_LUCAHEARTDECORATERESULT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65445D0)
#define PROTO_LUCAHEARTDECORATERESULT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65440D0)
#define PROTO_LUCAHEARTDECORATERESULT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65442F0)
#define PROTO_LUCAHEARTDECORATERESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6544A00)
#define PROTO_LUCAHEARTDECORATERESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6544810)
#define PROTO_LUCAHEARTDECORATERESULT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6544430)
#define PROTO_LUCAHEARTDECORATERESULT_SET_ID_OFFSET UNITYSDK_OFFSET(0x6544230)
#define PROTO_LUCAHEARTDECORATERESULT_SET_ISFIRSTDECORATE_OFFSET UNITYSDK_OFFSET(0x6544340)
#define PROTO_LUCAHEARTDECORATERESULT_SET_ISWEATHERBLOCKED_OFFSET UNITYSDK_OFFSET(0x6544420)
#define PROTO_LUCAHEARTDECORATERESULT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6544B60)
#define PROTO_LUCAHEARTDECORATERESULT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6544710)
#define PROTO_LUCAHEARTDECORATERESULT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6543F50)
#define PROTO_LUCAHEARTDECORATERESULT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65441E0)
#define PROTO_LUCAHEARTDECORATERESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x6544020)

namespace Proto
{
	inline static constexpr unsigned int LucaHeartDecorateResult_TypeDefinitionIndex = 30161;

	class LucaHeartDecorateResult : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartDecorateResult_TypeDefinitionIndex)->GetStaticField(0x15270, 2);
		}
		::System::UInt32 id_; // 0x20
		::System::Boolean isFirstDecorate_; // 0x24
		::System::Boolean isWeatherBlocked_; // 0x25

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LucaHeartDecorateResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartDecorateResult*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::LucaHeartDecorateResult* Clone()
		{
			return ((::Proto::LucaHeartDecorateResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT_CLONE_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::LucaHeartDecorateResult* CreateInstance()
		{
			return ((::Proto::LucaHeartDecorateResult*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::LucaHeartDecorateResult*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LucaHeartDecorateResult*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_IsFirstDecorate(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT_SET_ISFIRSTDECORATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsWeatherBlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT_GET_ISWEATHERBLOCKED_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LucaHeartDecorateResult*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartDecorateResult*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_IsWeatherBlocked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT_SET_ISWEATHERBLOCKED_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::LucaHeartDecorateResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartDecorateResult*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::LucaHeartDecorateResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartDecorateResult*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean get_IsFirstDecorate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT_GET_ISFIRSTDECORATE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT_GET_ID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LucaHeartDecorateResult* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LucaHeartDecorateResult*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT_TOSTRING_OFFSET))(this);
		}
	};
}
