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

#define PROTO_DESTROYTEMPORARYITEMSRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7442AE0)
#define PROTO_DESTROYTEMPORARYITEMSRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74433B0)
#define PROTO_DESTROYTEMPORARYITEMSRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7443070)
#define PROTO_DESTROYTEMPORARYITEMSRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7442DB0)
#define PROTO_DESTROYTEMPORARYITEMSRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74429B0)
#define PROTO_DESTROYTEMPORARYITEMSRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7443100)
#define PROTO_DESTROYTEMPORARYITEMSRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x74432D0)
#define PROTO_DESTROYTEMPORARYITEMSRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7442AF0)
#define PROTO_DESTROYTEMPORARYITEMSRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7442960)
#define PROTO_DESTROYTEMPORARYITEMSRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7442920)
#define PROTO_DESTROYTEMPORARYITEMSRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74431A0)
#define PROTO_DESTROYTEMPORARYITEMSRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7442C10)
#define PROTO_DESTROYTEMPORARYITEMSRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7442ED0)
#define PROTO_DESTROYTEMPORARYITEMSRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7442A60)
#define PROTO_DESTROYTEMPORARYITEMSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7443010)
#define PROTO_DESTROYTEMPORARYITEMSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7442C60)
#define PROTO_DESTROYTEMPORARYITEMSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7442C20)
#define PROTO_DESTROYTEMPORARYITEMSRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x74429A0)
#define PROTO_DESTROYTEMPORARYITEMSRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7442930)
#define PROTO_DESTROYTEMPORARYITEMSRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7442AB0)
#define PROTO_DESTROYTEMPORARYITEMSRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x74432E0)
#define PROTO_DESTROYTEMPORARYITEMSRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7442FD0)
#define PROTO_DESTROYTEMPORARYITEMSRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7442900)

namespace Proto
{
	inline static constexpr unsigned int DestroyTemporaryItemsRsp_TypeDefinitionIndex = 37455;

	class DestroyTemporaryItemsRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DestroyTemporaryItemsRsp_TypeDefinitionIndex)->GetStaticField(0x1E040, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::DestroyTemporaryItemsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestroyTemporaryItemsRsp*))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSRSP__CCTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::DestroyTemporaryItemsRsp* CreateInstance()
		{
			return ((::Proto::DestroyTemporaryItemsRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::DestroyTemporaryItemsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestroyTemporaryItemsRsp*))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::DestroyTemporaryItemsRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DestroyTemporaryItemsRsp*&))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::DestroyTemporaryItemsRsp* Clone()
		{
			return ((::Proto::DestroyTemporaryItemsRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::DestroyTemporaryItemsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestroyTemporaryItemsRsp*))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::DestroyTemporaryItemsRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestroyTemporaryItemsRsp*&))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::DestroyTemporaryItemsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DestroyTemporaryItemsRsp*))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYTEMPORARYITEMSRSP_CALCULATESIZE_OFFSET))(this);
		}
	};
}
