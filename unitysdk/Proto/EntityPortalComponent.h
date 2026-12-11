#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/EntityPortalComponent_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EntityTransportPoint; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_ENTITYPORTALCOMPONENT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64245E0)
#define PROTO_ENTITYPORTALCOMPONENT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6424ED0)
#define PROTO_ENTITYPORTALCOMPONENT_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x64244C0)
#define PROTO_ENTITYPORTALCOMPONENT_CLEAR_OFFSET UNITYSDK_OFFSET(0x64244D0)
#define PROTO_ENTITYPORTALCOMPONENT_CLONE_OFFSET UNITYSDK_OFFSET(0x6424AD0)
#define PROTO_ENTITYPORTALCOMPONENT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6424A20)
#define PROTO_ENTITYPORTALCOMPONENT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64246F0)
#define PROTO_ENTITYPORTALCOMPONENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x64248B0)
#define PROTO_ENTITYPORTALCOMPONENT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6424350)
#define PROTO_ENTITYPORTALCOMPONENT_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x6424690)
#define PROTO_ENTITYPORTALCOMPONENT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6424470)
#define PROTO_ENTITYPORTALCOMPONENT_GET_TRANSPORTPOINT_OFFSET UNITYSDK_OFFSET(0x64245B0)
#define PROTO_ENTITYPORTALCOMPONENT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6424B20)
#define PROTO_ENTITYPORTALCOMPONENT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64248C0)
#define PROTO_ENTITYPORTALCOMPONENT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64246A0)
#define PROTO_ENTITYPORTALCOMPONENT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6424A90)
#define PROTO_ENTITYPORTALCOMPONENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6424C50)
#define PROTO_ENTITYPORTALCOMPONENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6424830)
#define PROTO_ENTITYPORTALCOMPONENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6424320)
#define PROTO_ENTITYPORTALCOMPONENT_SET_TRANSPORTPOINT_OFFSET UNITYSDK_OFFSET(0x6424670)
#define PROTO_ENTITYPORTALCOMPONENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6424E70)
#define PROTO_ENTITYPORTALCOMPONENT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6424EA0)
#define PROTO_ENTITYPORTALCOMPONENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6424DD0)
#define PROTO_ENTITYPORTALCOMPONENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64245F0)
#define PROTO_ENTITYPORTALCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0x64244A0)

namespace Proto
{
	inline static constexpr unsigned int EntityPortalComponent_TypeDefinitionIndex = 29595;

	class EntityPortalComponent : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityPortalComponent_TypeDefinitionIndex)->GetStaticField(0x134B8, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::EntityPortalComponent_DetailOneofCase detailCase_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPORTALCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EntityPortalComponent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityPortalComponent*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPORTALCOMPONENT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYPORTALCOMPONENT__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPORTALCOMPONENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYPORTALCOMPONENT_GET_PARSER_OFFSET))();
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPORTALCOMPONENT_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYPORTALCOMPONENT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPORTALCOMPONENT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::EntityPortalComponent_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::EntityPortalComponent_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPORTALCOMPONENT_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EntityPortalComponent*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityPortalComponent*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYPORTALCOMPONENT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_TransportPoint(::Proto::EntityTransportPoint* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityTransportPoint*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPORTALCOMPONENT_SET_TRANSPORTPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYPORTALCOMPONENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::EntityPortalComponent* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityPortalComponent*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPORTALCOMPONENT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::EntityPortalComponent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityPortalComponent*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPORTALCOMPONENT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::EntityPortalComponent* CreateInstance()
		{
			return ((::Proto::EntityPortalComponent*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYPORTALCOMPONENT_CREATEINSTANCE_OFFSET))();
		}

		::Proto::EntityTransportPoint* get_TransportPoint()
		{
			return ((::Proto::EntityTransportPoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPORTALCOMPONENT_GET_TRANSPORTPOINT_OFFSET))(this);
		}

		::Proto::EntityPortalComponent* Clone()
		{
			return ((::Proto::EntityPortalComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPORTALCOMPONENT_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPORTALCOMPONENT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYPORTALCOMPONENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityPortalComponent*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityPortalComponent*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYPORTALCOMPONENT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::EntityPortalComponent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityPortalComponent*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPORTALCOMPONENT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPORTALCOMPONENT_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYPORTALCOMPONENT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYPORTALCOMPONENT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPORTALCOMPONENT_CALCULATESIZE_OFFSET))(this);
		}
	};
}
