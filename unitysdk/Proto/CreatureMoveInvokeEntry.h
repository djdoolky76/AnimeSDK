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

#define PROTO_CREATUREMOVEINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FCF4C0)
#define PROTO_CREATUREMOVEINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FCE160)
#define PROTO_CREATUREMOVEINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FCF2F0)
#define PROTO_CREATUREMOVEINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x6FCF3A0)
#define PROTO_CREATUREMOVEINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FCE080)
#define PROTO_CREATUREMOVEINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FCDEC0)
#define PROTO_CREATUREMOVEINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FCF2D0)
#define PROTO_CREATUREMOVEINVOKEENTRY_GET_CLASSNAME_OFFSET UNITYSDK_OFFSET(0x6FCF8B0)
#define PROTO_CREATUREMOVEINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FCF510)
#define PROTO_CREATUREMOVEINVOKEENTRY_GET_FUNCTIONNAME_OFFSET UNITYSDK_OFFSET(0x6FCDB30)
#define PROTO_CREATUREMOVEINVOKEENTRY_GET_ISMOVEBACK_OFFSET UNITYSDK_OFFSET(0x6FCF2B0)
#define PROTO_CREATUREMOVEINVOKEENTRY_GET_MAXTIME_OFFSET UNITYSDK_OFFSET(0x6FCE000)
#define PROTO_CREATUREMOVEINVOKEENTRY_GET_MINDISTANCE_OFFSET UNITYSDK_OFFSET(0x6FCDC20)
#define PROTO_CREATUREMOVEINVOKEENTRY_GET_MOVESPEED_OFFSET UNITYSDK_OFFSET(0x6FCE290)
#define PROTO_CREATUREMOVEINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FCF270)
#define PROTO_CREATUREMOVEINVOKEENTRY_GET_REALPOSX_OFFSET UNITYSDK_OFFSET(0x6FCF2E0)
#define PROTO_CREATUREMOVEINVOKEENTRY_GET_REALPOSY_OFFSET UNITYSDK_OFFSET(0x6FCF2C0)
#define PROTO_CREATUREMOVEINVOKEENTRY_GET_REALPOSZ_OFFSET UNITYSDK_OFFSET(0x6FCE280)
#define PROTO_CREATUREMOVEINVOKEENTRY_GET_ROTATESPEED_OFFSET UNITYSDK_OFFSET(0x6FCDD10)
#define PROTO_CREATUREMOVEINVOKEENTRY_GET_TARGETPOSX_OFFSET UNITYSDK_OFFSET(0x6FCDBF0)
#define PROTO_CREATUREMOVEINVOKEENTRY_GET_TARGETPOSY_OFFSET UNITYSDK_OFFSET(0x6FCE070)
#define PROTO_CREATUREMOVEINVOKEENTRY_GET_TARGETPOSZ_OFFSET UNITYSDK_OFFSET(0x6FCF4D0)
#define PROTO_CREATUREMOVEINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FCF7B0)
#define PROTO_CREATUREMOVEINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FCF670)
#define PROTO_CREATUREMOVEINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FCDD20)
#define PROTO_CREATUREMOVEINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FCDB40)
#define PROTO_CREATUREMOVEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FCE2A0)
#define PROTO_CREATUREMOVEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FCE550)
#define PROTO_CREATUREMOVEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FCF630)
#define PROTO_CREATUREMOVEINVOKEENTRY_SET_CLASSNAME_OFFSET UNITYSDK_OFFSET(0x6FCDB90)
#define PROTO_CREATUREMOVEINVOKEENTRY_SET_FUNCTIONNAME_OFFSET UNITYSDK_OFFSET(0x6FCE500)
#define PROTO_CREATUREMOVEINVOKEENTRY_SET_ISMOVEBACK_OFFSET UNITYSDK_OFFSET(0x6FCF260)
#define PROTO_CREATUREMOVEINVOKEENTRY_SET_MAXTIME_OFFSET UNITYSDK_OFFSET(0x6FCDBE0)
#define PROTO_CREATUREMOVEINVOKEENTRY_SET_MINDISTANCE_OFFSET UNITYSDK_OFFSET(0x6FCE140)
#define PROTO_CREATUREMOVEINVOKEENTRY_SET_MOVESPEED_OFFSET UNITYSDK_OFFSET(0x6FCDC10)
#define PROTO_CREATUREMOVEINVOKEENTRY_SET_REALPOSX_OFFSET UNITYSDK_OFFSET(0x6FCDC30)
#define PROTO_CREATUREMOVEINVOKEENTRY_SET_REALPOSY_OFFSET UNITYSDK_OFFSET(0x6FCE150)
#define PROTO_CREATUREMOVEINVOKEENTRY_SET_REALPOSZ_OFFSET UNITYSDK_OFFSET(0x6FCF7A0)
#define PROTO_CREATUREMOVEINVOKEENTRY_SET_ROTATESPEED_OFFSET UNITYSDK_OFFSET(0x6FCDC00)
#define PROTO_CREATUREMOVEINVOKEENTRY_SET_TARGETPOSX_OFFSET UNITYSDK_OFFSET(0x6FCE050)
#define PROTO_CREATUREMOVEINVOKEENTRY_SET_TARGETPOSY_OFFSET UNITYSDK_OFFSET(0x6FCE010)
#define PROTO_CREATUREMOVEINVOKEENTRY_SET_TARGETPOSZ_OFFSET UNITYSDK_OFFSET(0x6FCE060)
#define PROTO_CREATUREMOVEINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FCF4E0)
#define PROTO_CREATUREMOVEINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FCF8C0)
#define PROTO_CREATUREMOVEINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FCDC40)
#define PROTO_CREATUREMOVEINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FCF190)
#define PROTO_CREATUREMOVEINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x6FCE020)

namespace Proto
{
	inline static constexpr unsigned int CreatureMoveInvokeEntry_TypeDefinitionIndex = 35232;

	class CreatureMoveInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CreatureMoveInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x11FF0, 2);
		}
		::System::String* functionName_; // 0x20
		::System::String* className_; // 0x28
		::System::Single rotateSpeed_; // 0x30
		::System::Single moveSpeed_; // 0x34
		::System::Single minDistance_; // 0x38
		::System::Single maxTime_; // 0x3C
		::System::Single realPosY_; // 0x40
		::System::Boolean isMoveBack_; // 0x44
		::System::Byte _padding0[0x3];
		::System::Single targetPosZ_; // 0x48
		::System::Single realPosZ_; // 0x4C
		::System::Single realPosX_; // 0x50
		::System::Single targetPosY_; // 0x54
		::System::Single targetPosX_; // 0x58

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CreatureMoveInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreatureMoveInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_FunctionName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_GET_FUNCTIONNAME_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CreatureMoveInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CreatureMoveInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_ClassName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_SET_CLASSNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MaxTime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_SET_MAXTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_TargetPosX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_GET_TARGETPOSX_OFFSET))(this);
		}

		::System::Void set_RotateSpeed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_SET_ROTATESPEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MoveSpeed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_SET_MOVESPEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_MinDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_GET_MINDISTANCE_OFFSET))(this);
		}

		::System::Void set_RealPosX(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_SET_REALPOSX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_RotateSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_GET_ROTATESPEED_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CreatureMoveInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreatureMoveInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Single get_MaxTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_GET_MAXTIME_OFFSET))(this);
		}

		::System::Void set_TargetPosY(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_SET_TARGETPOSY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TargetPosX(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_SET_TARGETPOSX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TargetPosZ(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_SET_TARGETPOSZ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_TargetPosY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_GET_TARGETPOSY_OFFSET))(this);
		}

		static ::Proto::CreatureMoveInvokeEntry* CreateInstance()
		{
			return ((::Proto::CreatureMoveInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_MinDistance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_SET_MINDISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RealPosY(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_SET_REALPOSY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Single get_RealPosZ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_GET_REALPOSZ_OFFSET))(this);
		}

		::System::Single get_MoveSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_GET_MOVESPEED_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsMoveBack(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_SET_ISMOVEBACK_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_IsMoveBack()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_GET_ISMOVEBACK_OFFSET))(this);
		}

		::System::Single get_RealPosY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_GET_REALPOSY_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CreatureMoveInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CreatureMoveInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Single get_RealPosX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_GET_REALPOSX_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CreatureMoveInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreatureMoveInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FunctionName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_SET_FUNCTIONNAME_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CreatureMoveInvokeEntry* Clone()
		{
			return ((::Proto::CreatureMoveInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Single get_TargetPosZ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_GET_TARGETPOSZ_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_RealPosZ(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_SET_REALPOSZ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::CreatureMoveInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreatureMoveInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_ClassName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_GET_CLASSNAME_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CREATUREMOVEINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
