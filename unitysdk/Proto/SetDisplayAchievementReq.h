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

#define PROTO_SETDISPLAYACHIEVEMENTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C738C0)
#define PROTO_SETDISPLAYACHIEVEMENTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C73390)
#define PROTO_SETDISPLAYACHIEVEMENTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C73950)
#define PROTO_SETDISPLAYACHIEVEMENTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6C735D0)
#define PROTO_SETDISPLAYACHIEVEMENTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C73B40)
#define PROTO_SETDISPLAYACHIEVEMENTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C739F0)
#define PROTO_SETDISPLAYACHIEVEMENTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C73780)
#define PROTO_SETDISPLAYACHIEVEMENTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C73040)
#define PROTO_SETDISPLAYACHIEVEMENTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C738D0)
#define PROTO_SETDISPLAYACHIEVEMENTREQ_GET_PLACEACHIEVEIDMAP_OFFSET UNITYSDK_OFFSET(0x6C73910)
#define PROTO_SETDISPLAYACHIEVEMENTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C73790)
#define PROTO_SETDISPLAYACHIEVEMENTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C734B0)
#define PROTO_SETDISPLAYACHIEVEMENTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C73660)
#define PROTO_SETDISPLAYACHIEVEMENTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C73160)
#define PROTO_SETDISPLAYACHIEVEMENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C73400)
#define PROTO_SETDISPLAYACHIEVEMENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C73700)
#define PROTO_SETDISPLAYACHIEVEMENTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C73000)
#define PROTO_SETDISPLAYACHIEVEMENTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C736D0)
#define PROTO_SETDISPLAYACHIEVEMENTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C73920)
#define PROTO_SETDISPLAYACHIEVEMENTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C731B0)
#define PROTO_SETDISPLAYACHIEVEMENTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C734E0)
#define PROTO_SETDISPLAYACHIEVEMENTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6C732C0)

namespace Proto
{
	inline static constexpr unsigned int SetDisplayAchievementReq_TypeDefinitionIndex = 33995;

	class SetDisplayAchievementReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetDisplayAchievementReq_TypeDefinitionIndex)->GetStaticField(0x1A658, 2);
		}
		static ::System::Object** StaticGet__map_placeAchieveIdMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SetDisplayAchievementReq_TypeDefinitionIndex)->GetStaticField(0x1A660, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* placeAchieveIdMap_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETDISPLAYACHIEVEMENTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETDISPLAYACHIEVEMENTREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SetDisplayAchievementReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetDisplayAchievementReq*))((::PBYTE)hIl2Cpp + PROTO_SETDISPLAYACHIEVEMENTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETDISPLAYACHIEVEMENTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SetDisplayAchievementReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetDisplayAchievementReq*&))((::PBYTE)hIl2Cpp + PROTO_SETDISPLAYACHIEVEMENTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETDISPLAYACHIEVEMENTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETDISPLAYACHIEVEMENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::SetDisplayAchievementReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetDisplayAchievementReq*))((::PBYTE)hIl2Cpp + PROTO_SETDISPLAYACHIEVEMENTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SetDisplayAchievementReq* Clone()
		{
			return ((::Proto::SetDisplayAchievementReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETDISPLAYACHIEVEMENTREQ_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETDISPLAYACHIEVEMENTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETDISPLAYACHIEVEMENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SetDisplayAchievementReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetDisplayAchievementReq*))((::PBYTE)hIl2Cpp + PROTO_SETDISPLAYACHIEVEMENTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETDISPLAYACHIEVEMENTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETDISPLAYACHIEVEMENTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETDISPLAYACHIEVEMENTREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_PlaceAchieveIdMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETDISPLAYACHIEVEMENTREQ_GET_PLACEACHIEVEIDMAP_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETDISPLAYACHIEVEMENTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETDISPLAYACHIEVEMENTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::SetDisplayAchievementReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetDisplayAchievementReq*))((::PBYTE)hIl2Cpp + PROTO_SETDISPLAYACHIEVEMENTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SetDisplayAchievementReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetDisplayAchievementReq*&))((::PBYTE)hIl2Cpp + PROTO_SETDISPLAYACHIEVEMENTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETDISPLAYACHIEVEMENTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::SetDisplayAchievementReq* CreateInstance()
		{
			return ((::Proto::SetDisplayAchievementReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SETDISPLAYACHIEVEMENTREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
