#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AvatarActionData_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class AvatarActionLying; }
namespace Proto { class AvatarActionSitting; }
namespace Proto { class AvatarActionStanding; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_AVATARACTIONDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BFD000)
#define PROTO_AVATARACTIONDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BFCDD0)
#define PROTO_AVATARACTIONDATA_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x6BFCFF0)
#define PROTO_AVATARACTIONDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BFCC60)
#define PROTO_AVATARACTIONDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6BFC860)
#define PROTO_AVATARACTIONDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BFCF40)
#define PROTO_AVATARACTIONDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BFCAC0)
#define PROTO_AVATARACTIONDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BFCDA0)
#define PROTO_AVATARACTIONDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BFD040)
#define PROTO_AVATARACTIONDATA_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x6BFBF60)
#define PROTO_AVATARACTIONDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x6BFC850)
#define PROTO_AVATARACTIONDATA_GET_LYING_OFFSET UNITYSDK_OFFSET(0x6BFC2B0)
#define PROTO_AVATARACTIONDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BFBF30)
#define PROTO_AVATARACTIONDATA_GET_SITTING_OFFSET UNITYSDK_OFFSET(0x6BFC300)
#define PROTO_AVATARACTIONDATA_GET_STANDING_OFFSET UNITYSDK_OFFSET(0x6BFC260)
#define PROTO_AVATARACTIONDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BFBF70)
#define PROTO_AVATARACTIONDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BFBE00)
#define PROTO_AVATARACTIONDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BFC8B0)
#define PROTO_AVATARACTIONDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BFCFB0)
#define PROTO_AVATARACTIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BFC560)
#define PROTO_AVATARACTIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BFC350)
#define PROTO_AVATARACTIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BFD010)
#define PROTO_AVATARACTIONDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x6BFC840)
#define PROTO_AVATARACTIONDATA_SET_LYING_OFFSET UNITYSDK_OFFSET(0x6BFC2E0)
#define PROTO_AVATARACTIONDATA_SET_SITTING_OFFSET UNITYSDK_OFFSET(0x6BFC330)
#define PROTO_AVATARACTIONDATA_SET_STANDING_OFFSET UNITYSDK_OFFSET(0x6BFC290)
#define PROTO_AVATARACTIONDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BFCD70)
#define PROTO_AVATARACTIONDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BFD200)
#define PROTO_AVATARACTIONDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BFD160)
#define PROTO_AVATARACTIONDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BFCDB0)
#define PROTO_AVATARACTIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6BFC900)

namespace Proto
{
	inline static constexpr unsigned int AvatarActionData_TypeDefinitionIndex = 33695;

	class AvatarActionData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AvatarActionData_TypeDefinitionIndex)->GetStaticField(0x19C40, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::AvatarActionData_DetailOneofCase detailCase_; // 0x28
		::System::UInt32 id_; // 0x2C

		::System::Void _ctor(::Proto::AvatarActionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarActionData*))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_GET_PARSER_OFFSET))();
		}

		::Proto::AvatarActionData_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::AvatarActionData_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::AvatarActionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarActionData*))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_GET_ID_OFFSET))(this);
		}

		::Proto::AvatarActionData* Clone()
		{
			return ((::Proto::AvatarActionData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AvatarActionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarActionData*))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Sitting(::Proto::AvatarActionSitting* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarActionSitting*))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_SET_SITTING_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AvatarActionData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AvatarActionData*))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Standing(::Proto::AvatarActionStanding* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarActionStanding*))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_SET_STANDING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::AvatarActionLying* get_Lying()
		{
			return ((::Proto::AvatarActionLying*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_GET_LYING_OFFSET))(this);
		}

		::Proto::AvatarActionSitting* get_Sitting()
		{
			return ((::Proto::AvatarActionSitting*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_GET_SITTING_OFFSET))(this);
		}

		static ::Proto::AvatarActionData* CreateInstance()
		{
			return ((::Proto::AvatarActionData*(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::AvatarActionStanding* get_Standing()
		{
			return ((::Proto::AvatarActionStanding*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_GET_STANDING_OFFSET))(this);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Lying(::Proto::AvatarActionLying* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarActionLying*))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_SET_LYING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::AvatarActionData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AvatarActionData*&))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::AvatarActionData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AvatarActionData*&))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AVATARACTIONDATA_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
