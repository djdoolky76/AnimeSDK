#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcActionData_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcActionLying; }
namespace Proto { class NpcActionSitting; }
namespace Proto { class NpcActionStanding; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_NPCACTIONDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DBD190)
#define PROTO_NPCACTIONDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DBBC70)
#define PROTO_NPCACTIONDATA_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x7DBD120)
#define PROTO_NPCACTIONDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DBBFA0)
#define PROTO_NPCACTIONDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7DBC7C0)
#define PROTO_NPCACTIONDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DBD040)
#define PROTO_NPCACTIONDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DBC9C0)
#define PROTO_NPCACTIONDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DBC7B0)
#define PROTO_NPCACTIONDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DBC8A0)
#define PROTO_NPCACTIONDATA_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x7DBC7A0)
#define PROTO_NPCACTIONDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x7DBBC40)
#define PROTO_NPCACTIONDATA_GET_LYING_OFFSET UNITYSDK_OFFSET(0x7DBBEE0)
#define PROTO_NPCACTIONDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DBD130)
#define PROTO_NPCACTIONDATA_GET_SITTING_OFFSET UNITYSDK_OFFSET(0x7DBBF40)
#define PROTO_NPCACTIONDATA_GET_STANDING_OFFSET UNITYSDK_OFFSET(0x7DBBE80)
#define PROTO_NPCACTIONDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DBD1A0)
#define PROTO_NPCACTIONDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DBCBB0)
#define PROTO_NPCACTIONDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DBC830)
#define PROTO_NPCACTIONDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DBD0D0)
#define PROTO_NPCACTIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DBCCE0)
#define PROTO_NPCACTIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DBC520)
#define PROTO_NPCACTIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DBD010)
#define PROTO_NPCACTIONDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x7DBC790)
#define PROTO_NPCACTIONDATA_SET_LYING_OFFSET UNITYSDK_OFFSET(0x7DBBC50)
#define PROTO_NPCACTIONDATA_SET_SITTING_OFFSET UNITYSDK_OFFSET(0x7DBC460)
#define PROTO_NPCACTIONDATA_SET_STANDING_OFFSET UNITYSDK_OFFSET(0x7DBC440)
#define PROTO_NPCACTIONDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DBD650)
#define PROTO_NPCACTIONDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DBD160)
#define PROTO_NPCACTIONDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DBC480)
#define PROTO_NPCACTIONDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DBC420)
#define PROTO_NPCACTIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7DBC210)

namespace Proto
{
	inline static constexpr unsigned int NpcActionData_TypeDefinitionIndex = 39264;

	class NpcActionData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcActionData_TypeDefinitionIndex)->GetStaticField(0x135D8, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::NpcActionData_DetailOneofCase detailCase_; // 0x28
		::System::UInt32 id_; // 0x2C

		::System::Void _ctor(::Proto::NpcActionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionData*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_GET_ID_OFFSET))(this);
		}

		::System::Void set_Lying(::Proto::NpcActionLying* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionLying*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_SET_LYING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Sitting(::Proto::NpcActionSitting* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionSitting*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_SET_SITTING_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcActionData_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::NpcActionData_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcActionData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcActionData*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcActionLying* get_Lying()
		{
			return ((::Proto::NpcActionLying*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_GET_LYING_OFFSET))(this);
		}

		::Proto::NpcActionStanding* get_Standing()
		{
			return ((::Proto::NpcActionStanding*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_GET_STANDING_OFFSET))(this);
		}

		::Proto::NpcActionData* Clone()
		{
			return ((::Proto::NpcActionData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcActionData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionData*&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcActionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionData*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcActionData* CreateInstance()
		{
			return ((::Proto::NpcActionData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_CLEARDETAIL_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_Standing(::Proto::NpcActionStanding* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionStanding*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_SET_STANDING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcActionData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcActionData*&))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::NpcActionData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionData*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcActionSitting* get_Sitting()
		{
			return ((::Proto::NpcActionSitting*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_GET_SITTING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCACTIONDATA_TOSTRING_OFFSET))(this);
		}
	};
}
