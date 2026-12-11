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

#define PROTO_CIRCLEAREA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x705DA20)
#define PROTO_CIRCLEAREA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x705DA30)
#define PROTO_CIRCLEAREA_CLEAR_OFFSET UNITYSDK_OFFSET(0x705E860)
#define PROTO_CIRCLEAREA_CLONE_OFFSET UNITYSDK_OFFSET(0x705DD50)
#define PROTO_CIRCLEAREA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x705DC10)
#define PROTO_CIRCLEAREA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x705E1A0)
#define PROTO_CIRCLEAREA_EQUALS_OFFSET UNITYSDK_OFFSET(0x705DC00)
#define PROTO_CIRCLEAREA_GET_CENTERX_OFFSET UNITYSDK_OFFSET(0x705DFA0)
#define PROTO_CIRCLEAREA_GET_CENTERZ_OFFSET UNITYSDK_OFFSET(0x705E190)
#define PROTO_CIRCLEAREA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x705E0D0)
#define PROTO_CIRCLEAREA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x705DD10)
#define PROTO_CIRCLEAREA_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0x705E0C0)
#define PROTO_CIRCLEAREA_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0x705E3C0)
#define PROTO_CIRCLEAREA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x705E260)
#define PROTO_CIRCLEAREA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x705DF60)
#define PROTO_CIRCLEAREA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x705DDD0)
#define PROTO_CIRCLEAREA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x705DCA0)
#define PROTO_CIRCLEAREA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x705E3D0)
#define PROTO_CIRCLEAREA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x705E490)
#define PROTO_CIRCLEAREA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x705E390)
#define PROTO_CIRCLEAREA_SET_CENTERX_OFFSET UNITYSDK_OFFSET(0x705E480)
#define PROTO_CIRCLEAREA_SET_CENTERZ_OFFSET UNITYSDK_OFFSET(0x705DF50)
#define PROTO_CIRCLEAREA_SET_PLANEID_OFFSET UNITYSDK_OFFSET(0x705E080)
#define PROTO_CIRCLEAREA_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0x705DD40)
#define PROTO_CIRCLEAREA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x705E090)
#define PROTO_CIRCLEAREA_WRITETO_OFFSET UNITYSDK_OFFSET(0x705E050)
#define PROTO_CIRCLEAREA__CCTOR_OFFSET UNITYSDK_OFFSET(0x705DFB0)
#define PROTO_CIRCLEAREA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x705DCF0)
#define PROTO_CIRCLEAREA__CTOR_OFFSET UNITYSDK_OFFSET(0x705DEF0)

namespace Proto
{
	inline static constexpr unsigned int CircleArea_TypeDefinitionIndex = 35563;

	class CircleArea : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CircleArea_TypeDefinitionIndex)->GetStaticField(0x16010, 2);
		}
		::System::UInt32 planeId_; // 0x20
		::System::Single radius_; // 0x24
		::System::Int32 centerX_; // 0x28
		::System::Int32 centerZ_; // 0x2C

		::System::Void _ctor(::Proto::CircleArea* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CircleArea*))((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CircleArea* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CircleArea*))((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::CircleArea* CreateInstance()
		{
			return ((::Proto::CircleArea*(*)())((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA_GET_PARSER_OFFSET))();
		}

		::System::Void set_Radius(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA_SET_RADIUS_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CircleArea* Clone()
		{
			return ((::Proto::CircleArea*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA_CLONE_OFFSET))(this);
		}

		::System::Void set_CenterZ(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA_SET_CENTERZ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::CircleArea* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CircleArea*))((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_CenterX()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA_GET_CENTERX_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PlaneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA_SET_PLANEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_PlaneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA_GET_PLANEID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_CenterZ()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA_GET_CENTERZ_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CircleArea*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CircleArea*&))((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::CircleArea*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CircleArea*&))((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Single get_Radius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA_GET_RADIUS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_CenterX(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA_SET_CENTERX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::CircleArea* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CircleArea*))((::PBYTE)hIl2Cpp + PROTO_CIRCLEAREA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
