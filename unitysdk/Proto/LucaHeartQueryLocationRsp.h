#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LucaHeartLocation; }
namespace System { class String; }

#define PROTO_LUCAHEARTQUERYLOCATIONRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EBA2C0)
#define PROTO_LUCAHEARTQUERYLOCATIONRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EB94D0)
#define PROTO_LUCAHEARTQUERYLOCATIONRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EB99C0)
#define PROTO_LUCAHEARTQUERYLOCATIONRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7EBA370)
#define PROTO_LUCAHEARTQUERYLOCATIONRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EB9E20)
#define PROTO_LUCAHEARTQUERYLOCATIONRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EB9B90)
#define PROTO_LUCAHEARTQUERYLOCATIONRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EBA280)
#define PROTO_LUCAHEARTQUERYLOCATIONRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EB9770)
#define PROTO_LUCAHEARTQUERYLOCATIONRSP_GET_LOCATIONLIST_OFFSET UNITYSDK_OFFSET(0x7EBA350)
#define PROTO_LUCAHEARTQUERYLOCATIONRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EB9FB0)
#define PROTO_LUCAHEARTQUERYLOCATIONRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7EBA360)
#define PROTO_LUCAHEARTQUERYLOCATIONRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EBA2D0)
#define PROTO_LUCAHEARTQUERYLOCATIONRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EB9890)
#define PROTO_LUCAHEARTQUERYLOCATIONRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EB9B20)
#define PROTO_LUCAHEARTQUERYLOCATIONRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EB95E0)
#define PROTO_LUCAHEARTQUERYLOCATIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EBA030)
#define PROTO_LUCAHEARTQUERYLOCATIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EBA110)
#define PROTO_LUCAHEARTQUERYLOCATIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EB9FF0)
#define PROTO_LUCAHEARTQUERYLOCATIONRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7EBA100)
#define PROTO_LUCAHEARTQUERYLOCATIONRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EBA400)
#define PROTO_LUCAHEARTQUERYLOCATIONRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EBA290)
#define PROTO_LUCAHEARTQUERYLOCATIONRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EBA430)
#define PROTO_LUCAHEARTQUERYLOCATIONRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EB9630)
#define PROTO_LUCAHEARTQUERYLOCATIONRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7EB9400)

namespace Proto
{
	inline static constexpr unsigned int LucaHeartQueryLocationRsp_TypeDefinitionIndex = 27650;

	class LucaHeartQueryLocationRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::LucaHeartLocation*>** StaticGet__repeated_locationList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::LucaHeartLocation*>**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartQueryLocationRsp_TypeDefinitionIndex)->GetStaticField(0x16B40, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartQueryLocationRsp_TypeDefinitionIndex)->GetStaticField(0x16B48, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LucaHeartLocation*>* locationList_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LucaHeartQueryLocationRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartQueryLocationRsp*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONRSP__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LucaHeartQueryLocationRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LucaHeartQueryLocationRsp*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::LucaHeartQueryLocationRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartQueryLocationRsp*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::LucaHeartQueryLocationRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartQueryLocationRsp*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::LucaHeartQueryLocationRsp* CreateInstance()
		{
			return ((::Proto::LucaHeartQueryLocationRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONRSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::LucaHeartQueryLocationRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LucaHeartQueryLocationRsp*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::LucaHeartQueryLocationRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartQueryLocationRsp*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LucaHeartLocation*>* get_LocationList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::LucaHeartLocation*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONRSP_GET_LOCATIONLIST_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::LucaHeartQueryLocationRsp* Clone()
		{
			return ((::Proto::LucaHeartQueryLocationRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONRSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONRSP_TOSTRING_OFFSET))(this);
		}
	};
}
