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

#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8C86C50)
#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8C87020)
#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x8C86930)
#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x8C85AE0)
#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8C869D0)
#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8C86880)
#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x8C86E00)
#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x8C86DE0)
#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8C86B30)
#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_GET_GUID_OFFSET UNITYSDK_OFFSET(0x8C86DC0)
#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8C86AF0)
#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8C87190)
#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8C87170)
#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8C86CB0)
#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8C86A80)
#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8C872C0)
#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8C86E70)
#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8C86C10)
#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x8C86DF0)
#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_SET_GUID_OFFSET UNITYSDK_OFFSET(0x8C86DD0)
#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8C86E10)
#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x8C86E40)
#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x8C87340)
#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8C86C60)
#define PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x8C86AD0)

namespace Proto
{
	inline static constexpr unsigned int HandleTaskItemReq_Types_ItemHandleInfo_TypeDefinitionIndex = 20825;

	class HandleTaskItemReq_Types_ItemHandleInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HandleTaskItemReq_Types_ItemHandleInfo_TypeDefinitionIndex)->GetStaticField(0x7AF0, 2);
		}
		::System::UInt64 guid_; // 0x20
		::System::UInt32 count_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::HandleTaskItemReq_Types_ItemHandleInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleTaskItemReq_Types_ItemHandleInfo*))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::HandleTaskItemReq_Types_ItemHandleInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleTaskItemReq_Types_ItemHandleInfo*))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::HandleTaskItemReq_Types_ItemHandleInfo* CreateInstance()
		{
			return ((::Proto::HandleTaskItemReq_Types_ItemHandleInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::HandleTaskItemReq_Types_ItemHandleInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HandleTaskItemReq_Types_ItemHandleInfo*&))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::HandleTaskItemReq_Types_ItemHandleInfo* Clone()
		{
			return ((::Proto::HandleTaskItemReq_Types_ItemHandleInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::HandleTaskItemReq_Types_ItemHandleInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleTaskItemReq_Types_ItemHandleInfo*&))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_GET_GUID_OFFSET))(this);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_GET_COUNT_OFFSET))(this);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::HandleTaskItemReq_Types_ItemHandleInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HandleTaskItemReq_Types_ItemHandleInfo*))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::HandleTaskItemReq_Types_ItemHandleInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleTaskItemReq_Types_ItemHandleInfo*))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HANDLETASKITEMREQ_TYPES_ITEMHANDLEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
