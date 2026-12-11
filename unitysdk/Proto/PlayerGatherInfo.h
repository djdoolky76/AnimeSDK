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

#define PROTO_PLAYERGATHERINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74E9C40)
#define PROTO_PLAYERGATHERINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74E9920)
#define PROTO_PLAYERGATHERINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x74E9B40)
#define PROTO_PLAYERGATHERINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x74E9C60)
#define PROTO_PLAYERGATHERINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74EA610)
#define PROTO_PLAYERGATHERINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74E9E10)
#define PROTO_PLAYERGATHERINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x74E9DF0)
#define PROTO_PLAYERGATHERINFO_GET_CURCOUNT_OFFSET UNITYSDK_OFFSET(0x74EA600)
#define PROTO_PLAYERGATHERINFO_GET_CURGATHERLOAD_OFFSET UNITYSDK_OFFSET(0x74E9EE0)
#define PROTO_PLAYERGATHERINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74E9800)
#define PROTO_PLAYERGATHERINFO_GET_ISHINTFOREVER_OFFSET UNITYSDK_OFFSET(0x74E9E00)
#define PROTO_PLAYERGATHERINFO_GET_ISINGATHER_OFFSET UNITYSDK_OFFSET(0x74E9B70)
#define PROTO_PLAYERGATHERINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74E9B80)
#define PROTO_PLAYERGATHERINFO_GET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0x74E9C30)
#define PROTO_PLAYERGATHERINFO_GET_TOTALGATHERLOAD_OFFSET UNITYSDK_OFFSET(0x74EA680)
#define PROTO_PLAYERGATHERINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74E9F20)
#define PROTO_PLAYERGATHERINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74E96A0)
#define PROTO_PLAYERGATHERINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74E9CE0)
#define PROTO_PLAYERGATHERINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74EA180)
#define PROTO_PLAYERGATHERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74EA060)
#define PROTO_PLAYERGATHERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74EA1C0)
#define PROTO_PLAYERGATHERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74E97D0)
#define PROTO_PLAYERGATHERINFO_SET_CURCOUNT_OFFSET UNITYSDK_OFFSET(0x74EA690)
#define PROTO_PLAYERGATHERINFO_SET_CURGATHERLOAD_OFFSET UNITYSDK_OFFSET(0x74E9F80)
#define PROTO_PLAYERGATHERINFO_SET_ISHINTFOREVER_OFFSET UNITYSDK_OFFSET(0x74EA6A0)
#define PROTO_PLAYERGATHERINFO_SET_ISINGATHER_OFFSET UNITYSDK_OFFSET(0x74E9C50)
#define PROTO_PLAYERGATHERINFO_SET_TOTALCOUNT_OFFSET UNITYSDK_OFFSET(0x74E9F70)
#define PROTO_PLAYERGATHERINFO_SET_TOTALGATHERLOAD_OFFSET UNITYSDK_OFFSET(0x74EA170)
#define PROTO_PLAYERGATHERINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74EA140)
#define PROTO_PLAYERGATHERINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x74E9EF0)
#define PROTO_PLAYERGATHERINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x74E9F90)
#define PROTO_PLAYERGATHERINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74E9C10)
#define PROTO_PLAYERGATHERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x74E9BB0)

namespace Proto
{
	inline static constexpr unsigned int PlayerGatherInfo_TypeDefinitionIndex = 37836;

	class PlayerGatherInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerGatherInfo_TypeDefinitionIndex)->GetStaticField(0x1E760, 2);
		}
		::System::UInt32 curCount_; // 0x20
		::System::Boolean isInGather_; // 0x24
		::System::Boolean isHintForever_; // 0x25
		::System::Byte _padding0[0x2];
		::System::UInt32 totalCount_; // 0x28
		::System::UInt32 curGatherLoad_; // 0x2C
		::System::UInt32 totalGatherLoad_; // 0x30

		::System::Void _ctor(::Proto::PlayerGatherInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerGatherInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_IsInGather()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_GET_ISINGATHER_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_TotalCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_GET_TOTALCOUNT_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsInGather(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_SET_ISINGATHER_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerGatherInfo* Clone()
		{
			return ((::Proto::PlayerGatherInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerGatherInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerGatherInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsHintForever()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_GET_ISHINTFOREVER_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerGatherInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerGatherInfo*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_CurGatherLoad()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_GET_CURGATHERLOAD_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::PlayerGatherInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerGatherInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TotalCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_SET_TOTALCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerGatherInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerGatherInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CurGatherLoad(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_SET_CURGATHERLOAD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_TotalGatherLoad(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_SET_TOTALGATHERLOAD_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerGatherInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerGatherInfo*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_CurCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_GET_CURCOUNT_OFFSET))(this);
		}

		static ::Proto::PlayerGatherInfo* CreateInstance()
		{
			return ((::Proto::PlayerGatherInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_TotalGatherLoad()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_GET_TOTALGATHERLOAD_OFFSET))(this);
		}

		::System::Void set_CurCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_SET_CURCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_IsHintForever(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERGATHERINFO_SET_ISHINTFOREVER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
