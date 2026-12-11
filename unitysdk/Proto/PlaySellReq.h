#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_PLAYSELLREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x674FD60)
#define PROTO_PLAYSELLREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x674FD70)
#define PROTO_PLAYSELLREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x674FA00)
#define PROTO_PLAYSELLREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6750230)
#define PROTO_PLAYSELLREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6750030)
#define PROTO_PLAYSELLREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x674F870)
#define PROTO_PLAYSELLREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x67503F0)
#define PROTO_PLAYSELLREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x674F750)
#define PROTO_PLAYSELLREQ_GET_ITEMNUB_OFFSET UNITYSDK_OFFSET(0x674F6C0)
#define PROTO_PLAYSELLREQ_GET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x674F710)
#define PROTO_PLAYSELLREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x674F6D0)
#define PROTO_PLAYSELLREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67502C0)
#define PROTO_PLAYSELLREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67501F0)
#define PROTO_PLAYSELLREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6750180)
#define PROTO_PLAYSELLREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6750130)
#define PROTO_PLAYSELLREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x674FC30)
#define PROTO_PLAYSELLREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x674FAA0)
#define PROTO_PLAYSELLREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x674FBF0)
#define PROTO_PLAYSELLREQ_SET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x674FF90)
#define PROTO_PLAYSELLREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x674F720)
#define PROTO_PLAYSELLREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x674FE50)
#define PROTO_PLAYSELLREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x674FE80)
#define PROTO_PLAYSELLREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x674FFA0)
#define PROTO_PLAYSELLREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x674FD00)

namespace Proto
{
	inline static constexpr unsigned int PlaySellReq_TypeDefinitionIndex = 31411;

	class PlaySellReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_itemNub_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlaySellReq_TypeDefinitionIndex)->GetStaticField(0x16BE8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlaySellReq_TypeDefinitionIndex)->GetStaticField(0x16BF0, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>* itemNub_; // 0x20
		::System::UInt32 npcConfigId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PlaySellReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaySellReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>* get_ItemNub()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ_GET_ITEMNUB_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_NpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ_GET_NPCCONFIGID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PlaySellReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaySellReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ_SET_NPCCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::PlaySellReq* CreateInstance()
		{
			return ((::Proto::PlaySellReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlaySellReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlaySellReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::PlaySellReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaySellReq*&))((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::PlaySellReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlaySellReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlaySellReq* Clone()
		{
			return ((::Proto::PlaySellReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::PlaySellReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlaySellReq*))((::PBYTE)hIl2Cpp + PROTO_PLAYSELLREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
