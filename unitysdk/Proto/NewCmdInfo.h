#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NewCmdInfo_ParamsOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class AnimCmdparamInfo; }
namespace Proto { class EnableColliderCmdparamInfo; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_NEWCMDINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A32550)
#define PROTO_NEWCMDINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A31A90)
#define PROTO_NEWCMDINFO_CLEARPARAMS_OFFSET UNITYSDK_OFFSET(0x6A323A0)
#define PROTO_NEWCMDINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A317C0)
#define PROTO_NEWCMDINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6A32D30)
#define PROTO_NEWCMDINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A31460)
#define PROTO_NEWCMDINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A31580)
#define PROTO_NEWCMDINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A32E30)
#define PROTO_NEWCMDINFO_GET_CMDNUM_OFFSET UNITYSDK_OFFSET(0x6A32960)
#define PROTO_NEWCMDINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A323F0)
#define PROTO_NEWCMDINFO_GET_PARAM1_OFFSET UNITYSDK_OFFSET(0x6A31990)
#define PROTO_NEWCMDINFO_GET_PARAM2_OFFSET UNITYSDK_OFFSET(0x6A31A10)
#define PROTO_NEWCMDINFO_GET_PARAM3_OFFSET UNITYSDK_OFFSET(0x6A313A0)
#define PROTO_NEWCMDINFO_GET_PARAMSCASE_OFFSET UNITYSDK_OFFSET(0x6A32D20)
#define PROTO_NEWCMDINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A32510)
#define PROTO_NEWCMDINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A32BF0)
#define PROTO_NEWCMDINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A32590)
#define PROTO_NEWCMDINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A32DC0)
#define PROTO_NEWCMDINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A31510)
#define PROTO_NEWCMDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A31C90)
#define PROTO_NEWCMDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A31FC0)
#define PROTO_NEWCMDINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A323B0)
#define PROTO_NEWCMDINFO_SET_CMDNUM_OFFSET UNITYSDK_OFFSET(0x6A31C80)
#define PROTO_NEWCMDINFO_SET_PARAM1_OFFSET UNITYSDK_OFFSET(0x6A319F0)
#define PROTO_NEWCMDINFO_SET_PARAM2_OFFSET UNITYSDK_OFFSET(0x6A31A70)
#define PROTO_NEWCMDINFO_SET_PARAM3_OFFSET UNITYSDK_OFFSET(0x6A31C50)
#define PROTO_NEWCMDINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A31C20)
#define PROTO_NEWCMDINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A32560)
#define PROTO_NEWCMDINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A322D0)
#define PROTO_NEWCMDINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A31560)
#define PROTO_NEWCMDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6A32970)

namespace Proto
{
	inline static constexpr unsigned int NewCmdInfo_TypeDefinitionIndex = 32920;

	class NewCmdInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NewCmdInfo_TypeDefinitionIndex)->GetStaticField(0x17E50, 2);
		}
		::System::Object* params_; // 0x20
		::Proto::NewCmdInfo_ParamsOneofCase paramsCase_; // 0x28
		::System::UInt32 cmdnum_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NewCmdInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewCmdInfo*))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO__CTOR_1_OFFSET))(this);
		}

		::System::Boolean get_Param3()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_GET_PARAM3_OFFSET))(this);
		}

		static ::Proto::NewCmdInfo* CreateInstance()
		{
			return ((::Proto::NewCmdInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NewCmdInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewCmdInfo*))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::EnableColliderCmdparamInfo* get_Param2()
		{
			return ((::Proto::EnableColliderCmdparamInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_GET_PARAM2_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Param1(::Proto::AnimCmdparamInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AnimCmdparamInfo*))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_SET_PARAM1_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_TOSTRING_OFFSET))(this);
		}

		::Proto::AnimCmdparamInfo* get_Param1()
		{
			return ((::Proto::AnimCmdparamInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_GET_PARAM1_OFFSET))(this);
		}

		::System::Void set_Param3(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_SET_PARAM3_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Cmdnum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_SET_CMDNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void ClearParams()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_CLEARPARAMS_OFFSET))(this);
		}

		::System::Void set_Param2(::Proto::EnableColliderCmdparamInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnableColliderCmdparamInfo*))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_SET_PARAM2_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::NewCmdInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewCmdInfo*))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Cmdnum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_GET_CMDNUM_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NewCmdInfo_ParamsOneofCase get_ParamsCase()
		{
			return ((::Proto::NewCmdInfo_ParamsOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_GET_PARAMSCASE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NewCmdInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NewCmdInfo*&))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::NewCmdInfo* Clone()
		{
			return ((::Proto::NewCmdInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NewCmdInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NewCmdInfo*))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NewCmdInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewCmdInfo*&))((::PBYTE)hIl2Cpp + PROTO_NEWCMDINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
