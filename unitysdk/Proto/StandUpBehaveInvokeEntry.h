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

#define PROTO_STANDUPBEHAVEINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F9FC20)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F9FB80)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FA0000)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x7F9F790)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F9FDC0)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F9FF10)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F9FDA0)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F9FA60)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FA00B0)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_GET_POSX_OFFSET UNITYSDK_OFFSET(0x7F9FD90)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_GET_POSY_OFFSET UNITYSDK_OFFSET(0x7F9FED0)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_GET_POSZ_OFFSET UNITYSDK_OFFSET(0x7FA00A0)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_GET_QUATERNIONW_OFFSET UNITYSDK_OFFSET(0x7FA0090)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_GET_QUATERNIONX_OFFSET UNITYSDK_OFFSET(0x7FA0B10)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_GET_QUATERNIONY_OFFSET UNITYSDK_OFFSET(0x7F9FEE0)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_GET_QUATERNIONZ_OFFSET UNITYSDK_OFFSET(0x7F9FF00)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FA09A0)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F9FC60)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F9F860)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F9FE70)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FA0890)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FA0100)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FA0850)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_SET_POSX_OFFSET UNITYSDK_OFFSET(0x7FA00F0)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_SET_POSY_OFFSET UNITYSDK_OFFSET(0x7FA0840)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_SET_POSZ_OFFSET UNITYSDK_OFFSET(0x7F9FDB0)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_SET_QUATERNIONW_OFFSET UNITYSDK_OFFSET(0x7F9FEC0)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_SET_QUATERNIONX_OFFSET UNITYSDK_OFFSET(0x7F9FC50)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_SET_QUATERNIONY_OFFSET UNITYSDK_OFFSET(0x7F9FEF0)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_SET_QUATERNIONZ_OFFSET UNITYSDK_OFFSET(0x7FA0B00)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F9FA30)
#define PROTO_STANDUPBEHAVEINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F9FBF0)
#define PROTO_STANDUPBEHAVEINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FA0A30)
#define PROTO_STANDUPBEHAVEINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F9F9B0)
#define PROTO_STANDUPBEHAVEINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x7F9FC30)

namespace Proto
{
	inline static constexpr unsigned int StandUpBehaveInvokeEntry_TypeDefinitionIndex = 40077;

	class StandUpBehaveInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StandUpBehaveInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x122A8, 2);
		}
		::System::Single posX_; // 0x20
		::System::Single posY_; // 0x24
		::System::Single quaternionZ_; // 0x28
		::System::Single quaternionY_; // 0x2C
		::System::Single quaternionX_; // 0x30
		::System::Single quaternionW_; // 0x34
		::System::Single posZ_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StandUpBehaveInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StandUpBehaveInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY__CCTOR_OFFSET))();
		}

		::Proto::StandUpBehaveInvokeEntry* Clone()
		{
			return ((::Proto::StandUpBehaveInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_QuaternionX(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_SET_QUATERNIONX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Single get_PosX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_GET_POSX_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StandUpBehaveInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StandUpBehaveInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PosZ(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_SET_POSZ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::StandUpBehaveInvokeEntry* CreateInstance()
		{
			return ((::Proto::StandUpBehaveInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_QuaternionW(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_SET_QUATERNIONW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_PosY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_GET_POSY_OFFSET))(this);
		}

		::System::Single get_QuaternionY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_GET_QUATERNIONY_OFFSET))(this);
		}

		::System::Void set_QuaternionY(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_SET_QUATERNIONY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_QuaternionZ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_GET_QUATERNIONZ_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StandUpBehaveInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StandUpBehaveInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Single get_QuaternionW()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_GET_QUATERNIONW_OFFSET))(this);
		}

		::System::Single get_PosZ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_GET_POSZ_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_GET_PARSER_OFFSET))();
		}

		::System::Void set_PosX(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_SET_POSX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_PosY(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_SET_POSY_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::StandUpBehaveInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StandUpBehaveInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::StandUpBehaveInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StandUpBehaveInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::StandUpBehaveInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StandUpBehaveInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_QuaternionZ(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_SET_QUATERNIONZ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_QuaternionX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STANDUPBEHAVEINVOKEENTRY_GET_QUATERNIONX_OFFSET))(this);
		}
	};
}
