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

#define PROTO_PICKTEMPORARYITEMRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7526750)
#define PROTO_PICKTEMPORARYITEMRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7526850)
#define PROTO_PICKTEMPORARYITEMRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7526530)
#define PROTO_PICKTEMPORARYITEMRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7526440)
#define PROTO_PICKTEMPORARYITEMRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x75269B0)
#define PROTO_PICKTEMPORARYITEMRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7526350)
#define PROTO_PICKTEMPORARYITEMRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7526740)
#define PROTO_PICKTEMPORARYITEMRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x75265D0)
#define PROTO_PICKTEMPORARYITEMRSP_GET_GUID_OFFSET UNITYSDK_OFFSET(0x7526520)
#define PROTO_PICKTEMPORARYITEMRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7526400)
#define PROTO_PICKTEMPORARYITEMRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7526C90)
#define PROTO_PICKTEMPORARYITEMRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7526B60)
#define PROTO_PICKTEMPORARYITEMRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7526050)
#define PROTO_PICKTEMPORARYITEMRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7526240)
#define PROTO_PICKTEMPORARYITEMRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x75266F0)
#define PROTO_PICKTEMPORARYITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7526AA0)
#define PROTO_PICKTEMPORARYITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7526070)
#define PROTO_PICKTEMPORARYITEMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7526A60)
#define PROTO_PICKTEMPORARYITEMRSP_SET_GUID_OFFSET UNITYSDK_OFFSET(0x7526230)
#define PROTO_PICKTEMPORARYITEMRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7526B20)
#define PROTO_PICKTEMPORARYITEMRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7526CA0)
#define PROTO_PICKTEMPORARYITEMRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7526B30)
#define PROTO_PICKTEMPORARYITEMRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7526780)
#define PROTO_PICKTEMPORARYITEMRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7526760)
#define PROTO_PICKTEMPORARYITEMRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x75264D0)

namespace Proto
{
	inline static constexpr unsigned int PickTemporaryItemRsp_TypeDefinitionIndex = 37947;

	class PickTemporaryItemRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PickTemporaryItemRsp_TypeDefinitionIndex)->GetStaticField(0x1E750, 2);
		}
		::System::UInt64 guid_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::PickTemporaryItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PickTemporaryItemRsp*))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PickTemporaryItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PickTemporaryItemRsp*))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::PickTemporaryItemRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PickTemporaryItemRsp*&))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP_GET_PARSER_OFFSET))();
		}

		::Proto::PickTemporaryItemRsp* Clone()
		{
			return ((::Proto::PickTemporaryItemRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP_GET_GUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PickTemporaryItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PickTemporaryItemRsp*))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PickTemporaryItemRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PickTemporaryItemRsp*&))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::PickTemporaryItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PickTemporaryItemRsp*))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::PickTemporaryItemRsp* CreateInstance()
		{
			return ((::Proto::PickTemporaryItemRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP_TOSTRING_OFFSET))(this);
		}
	};
}
