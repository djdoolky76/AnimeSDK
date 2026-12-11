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
namespace Proto { class FloatsThemeFinishInfo; }
namespace System { class String; }

#define PROTO_PLAYERFLOATSTHEMEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65C0BD0)
#define PROTO_PLAYERFLOATSTHEMEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65C0DF0)
#define PROTO_PLAYERFLOATSTHEMEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x65C0850)
#define PROTO_PLAYERFLOATSTHEMEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x65C0A30)
#define PROTO_PLAYERFLOATSTHEMEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65C02E0)
#define PROTO_PLAYERFLOATSTHEMEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65C0550)
#define PROTO_PLAYERFLOATSTHEMEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x65C0A20)
#define PROTO_PLAYERFLOATSTHEMEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65C0C40)
#define PROTO_PLAYERFLOATSTHEMEDATA_GET_FINISHLIST_OFFSET UNITYSDK_OFFSET(0x65C0DE0)
#define PROTO_PLAYERFLOATSTHEMEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65C0F90)
#define PROTO_PLAYERFLOATSTHEMEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65C0E60)
#define PROTO_PLAYERFLOATSTHEMEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65C04E0)
#define PROTO_PLAYERFLOATSTHEMEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65C0A80)
#define PROTO_PLAYERFLOATSTHEMEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65C03F0)
#define PROTO_PLAYERFLOATSTHEMEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65C0980)
#define PROTO_PLAYERFLOATSTHEMEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65C0D60)
#define PROTO_PLAYERFLOATSTHEMEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65C0C10)
#define PROTO_PLAYERFLOATSTHEMEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65C10B0)
#define PROTO_PLAYERFLOATSTHEMEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x65C0BE0)
#define PROTO_PLAYERFLOATSTHEMEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x65C0FC0)
#define PROTO_PLAYERFLOATSTHEMEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65C0AD0)
#define PROTO_PLAYERFLOATSTHEMEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x65C0430)

namespace Proto
{
	inline static constexpr unsigned int PlayerFloatsThemeData_TypeDefinitionIndex = 30471;

	class PlayerFloatsThemeData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::FloatsThemeFinishInfo*>** StaticGet__repeated_finishList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::FloatsThemeFinishInfo*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerFloatsThemeData_TypeDefinitionIndex)->GetStaticField(0x155A0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerFloatsThemeData_TypeDefinitionIndex)->GetStaticField(0x155A8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FloatsThemeFinishInfo*>* finishList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFLOATSTHEMEDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerFloatsThemeData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerFloatsThemeData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFLOATSTHEMEDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERFLOATSTHEMEDATA__CCTOR_OFFSET))();
		}

		static ::Proto::PlayerFloatsThemeData* CreateInstance()
		{
			return ((::Proto::PlayerFloatsThemeData*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERFLOATSTHEMEDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PlayerFloatsThemeData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerFloatsThemeData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFLOATSTHEMEDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerFloatsThemeData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerFloatsThemeData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFLOATSTHEMEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERFLOATSTHEMEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerFloatsThemeData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerFloatsThemeData*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERFLOATSTHEMEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::PlayerFloatsThemeData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerFloatsThemeData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFLOATSTHEMEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayerFloatsThemeData* Clone()
		{
			return ((::Proto::PlayerFloatsThemeData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFLOATSTHEMEDATA_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFLOATSTHEMEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFLOATSTHEMEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFLOATSTHEMEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERFLOATSTHEMEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FloatsThemeFinishInfo*>* get_FinishList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FloatsThemeFinishInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFLOATSTHEMEDATA_GET_FINISHLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERFLOATSTHEMEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFLOATSTHEMEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERFLOATSTHEMEDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERFLOATSTHEMEDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERFLOATSTHEMEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::PlayerFloatsThemeData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerFloatsThemeData*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERFLOATSTHEMEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERFLOATSTHEMEDATA_TOSTRING_OFFSET))(this);
		}
	};
}
