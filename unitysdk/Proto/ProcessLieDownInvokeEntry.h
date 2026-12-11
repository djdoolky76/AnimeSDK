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

#define PROTO_PROCESSLIEDOWNINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x704C290)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x704CE50)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x704D530)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x704D310)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x704D410)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x704D0A0)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x704CF20)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_GET_AVATARPOSX_OFFSET UNITYSDK_OFFSET(0x704CDE0)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_GET_AVATARPOSY_OFFSET UNITYSDK_OFFSET(0x704D1C0)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_GET_AVATARPOSZ_OFFSET UNITYSDK_OFFSET(0x704D6E0)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x704D1D0)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x704CEE0)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_GET_POSX_OFFSET UNITYSDK_OFFSET(0x704D6B0)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_GET_POSY_OFFSET UNITYSDK_OFFSET(0x704D1B0)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_GET_POSZ_OFFSET UNITYSDK_OFFSET(0x704D300)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_GET_QUATERNIONW_OFFSET UNITYSDK_OFFSET(0x704D6A0)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_GET_QUATERNIONX_OFFSET UNITYSDK_OFFSET(0x704D6D0)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_GET_QUATERNIONY_OFFSET UNITYSDK_OFFSET(0x704CE40)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_GET_QUATERNIONZ_OFFSET UNITYSDK_OFFSET(0x704D6C0)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x704D880)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x704C1B0)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x704CF30)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x704CDF0)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x704D710)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x704C3A0)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x704D4D0)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_SET_AVATARPOSX_OFFSET UNITYSDK_OFFSET(0x704D6F0)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_SET_AVATARPOSY_OFFSET UNITYSDK_OFFSET(0x704D4C0)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_SET_AVATARPOSZ_OFFSET UNITYSDK_OFFSET(0x704C280)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_SET_POSX_OFFSET UNITYSDK_OFFSET(0x704D510)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_SET_POSY_OFFSET UNITYSDK_OFFSET(0x704D700)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_SET_POSZ_OFFSET UNITYSDK_OFFSET(0x704D9C0)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_SET_QUATERNIONW_OFFSET UNITYSDK_OFFSET(0x704C270)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_SET_QUATERNIONX_OFFSET UNITYSDK_OFFSET(0x704D2F0)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_SET_QUATERNIONY_OFFSET UNITYSDK_OFFSET(0x704D520)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_SET_QUATERNIONZ_OFFSET UNITYSDK_OFFSET(0x704D9B0)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x704C370)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x704D9D0)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x704D5D0)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x704C350)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x704C2A0)

namespace Proto
{
	inline static constexpr unsigned int ProcessLieDownInvokeEntry_TypeDefinitionIndex = 35513;

	class ProcessLieDownInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ProcessLieDownInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x12200, 2);
		}
		::System::Single quaternionY_; // 0x20
		::System::Single posX_; // 0x24
		::System::Single quaternionX_; // 0x28
		::System::Single quaternionW_; // 0x2C
		::System::Single posZ_; // 0x30
		::System::Single posY_; // 0x34
		::System::Single avatarposX_; // 0x38
		::System::Single avatarposZ_; // 0x3C
		::System::Single avatarposY_; // 0x40
		::System::Single quaternionZ_; // 0x44

		::System::Void _ctor(::Proto::ProcessLieDownInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProcessLieDownInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ProcessLieDownInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProcessLieDownInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_QuaternionW(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_SET_QUATERNIONW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AvatarposZ(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_SET_AVATARPOSZ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Single get_AvatarposX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_GET_AVATARPOSX_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ProcessLieDownInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ProcessLieDownInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Single get_QuaternionY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_GET_QUATERNIONY_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ProcessLieDownInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ProcessLieDownInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ProcessLieDownInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProcessLieDownInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Single get_PosY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_GET_POSY_OFFSET))(this);
		}

		::System::Single get_AvatarposY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_GET_AVATARPOSY_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_QuaternionX(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_SET_QUATERNIONX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_PosZ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_GET_POSZ_OFFSET))(this);
		}

		::Proto::ProcessLieDownInvokeEntry* Clone()
		{
			return ((::Proto::ProcessLieDownInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_CLONE_OFFSET))(this);
		}

		static ::Proto::ProcessLieDownInvokeEntry* CreateInstance()
		{
			return ((::Proto::ProcessLieDownInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_AvatarposY(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_SET_AVATARPOSY_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_PosX(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_SET_POSX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_QuaternionY(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_SET_QUATERNIONY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Single get_QuaternionW()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_GET_QUATERNIONW_OFFSET))(this);
		}

		::System::Single get_PosX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_GET_POSX_OFFSET))(this);
		}

		::System::Single get_QuaternionZ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_GET_QUATERNIONZ_OFFSET))(this);
		}

		::System::Single get_QuaternionX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_GET_QUATERNIONX_OFFSET))(this);
		}

		::System::Single get_AvatarposZ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_GET_AVATARPOSZ_OFFSET))(this);
		}

		::System::Void set_AvatarposX(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_SET_AVATARPOSX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PosY(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_SET_POSY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::ProcessLieDownInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ProcessLieDownInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_QuaternionZ(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_SET_QUATERNIONZ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PosZ(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_SET_POSZ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
