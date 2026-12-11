#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ChatChannel_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ChatChannelPublicScene; }
namespace Proto { class ChatChannelSystem; }
namespace Proto { class ChatChannelWorld; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_CHATCHANNEL_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C009A0)
#define PROTO_CHATCHANNEL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BFFEE0)
#define PROTO_CHATCHANNEL_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x7C00E10)
#define PROTO_CHATCHANNEL_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C00A30)
#define PROTO_CHATCHANNEL_CLONE_OFFSET UNITYSDK_OFFSET(0x7BFFA40)
#define PROTO_CHATCHANNEL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BFFDC0)
#define PROTO_CHATCHANNEL_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BFFC90)
#define PROTO_CHATCHANNEL_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C009B0)
#define PROTO_CHATCHANNEL_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C00CB0)
#define PROTO_CHATCHANNEL_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x7C00CA0)
#define PROTO_CHATCHANNEL_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C009C0)
#define PROTO_CHATCHANNEL_GET_PUBLICSCENE_OFFSET UNITYSDK_OFFSET(0x7C000E0)
#define PROTO_CHATCHANNEL_GET_SYSTEM_OFFSET UNITYSDK_OFFSET(0x7C00140)
#define PROTO_CHATCHANNEL_GET_WORLD_OFFSET UNITYSDK_OFFSET(0x7C00080)
#define PROTO_CHATCHANNEL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C00FC0)
#define PROTO_CHATCHANNEL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C00520)
#define PROTO_CHATCHANNEL_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BFFAD0)
#define PROTO_CHATCHANNEL_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BFFE70)
#define PROTO_CHATCHANNEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C001A0)
#define PROTO_CHATCHANNEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C00E20)
#define PROTO_CHATCHANNEL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C00DD0)
#define PROTO_CHATCHANNEL_SET_PUBLICSCENE_OFFSET UNITYSDK_OFFSET(0x7C004E0)
#define PROTO_CHATCHANNEL_SET_SYSTEM_OFFSET UNITYSDK_OFFSET(0x7C00500)
#define PROTO_CHATCHANNEL_SET_WORLD_OFFSET UNITYSDK_OFFSET(0x7C004C0)
#define PROTO_CHATCHANNEL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BFF940)
#define PROTO_CHATCHANNEL_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C00A00)
#define PROTO_CHATCHANNEL__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BFF970)
#define PROTO_CHATCHANNEL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BFFB40)
#define PROTO_CHATCHANNEL__CTOR_OFFSET UNITYSDK_OFFSET(0x7BFFEC0)

namespace Proto
{
	inline static constexpr unsigned int ChatChannel_TypeDefinitionIndex = 38222;

	class ChatChannel : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChatChannel_TypeDefinitionIndex)->GetStaticField(0x16F60, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::ChatChannel_DetailOneofCase detailCase_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ChatChannel* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatChannel*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL_TOSTRING_OFFSET))(this);
		}

		::Proto::ChatChannel* Clone()
		{
			return ((::Proto::ChatChannel*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ChatChannel*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatChannel*&))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::ChatChannel* CreateInstance()
		{
			return ((::Proto::ChatChannel*(*)())((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::ChatChannel* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatChannel*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PublicScene(::Proto::ChatChannelPublicScene* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatChannelPublicScene*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL_SET_PUBLICSCENE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ChatChannel* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ChatChannel*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL_GET_PARSER_OFFSET))();
		}

		::System::Void set_System(::Proto::ChatChannelSystem* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatChannelSystem*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL_SET_SYSTEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::ChatChannel* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatChannel*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ChatChannel_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::ChatChannel_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL_GET_DETAILCASE_OFFSET))(this);
		}

		::Proto::ChatChannelWorld* get_World()
		{
			return ((::Proto::ChatChannelWorld*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL_GET_WORLD_OFFSET))(this);
		}

		::Proto::ChatChannelPublicScene* get_PublicScene()
		{
			return ((::Proto::ChatChannelPublicScene*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL_GET_PUBLICSCENE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ChatChannel*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ChatChannel*&))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::ChatChannelSystem* get_System()
		{
			return ((::Proto::ChatChannelSystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL_GET_SYSTEM_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void set_World(::Proto::ChatChannelWorld* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatChannelWorld*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL_SET_WORLD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNEL_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
