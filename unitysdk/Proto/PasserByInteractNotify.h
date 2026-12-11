#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PasserByInteractOpType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_PASSERBYINTERACTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F77830)
#define PROTO_PASSERBYINTERACTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F77160)
#define PROTO_PASSERBYINTERACTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F77850)
#define PROTO_PASSERBYINTERACTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7F77980)
#define PROTO_PASSERBYINTERACTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F77A50)
#define PROTO_PASSERBYINTERACTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F773C0)
#define PROTO_PASSERBYINTERACTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F77A40)
#define PROTO_PASSERBYINTERACTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F76F10)
#define PROTO_PASSERBYINTERACTNOTIFY_GET_OPTYPE_OFFSET UNITYSDK_OFFSET(0x7F77110)
#define PROTO_PASSERBYINTERACTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F77050)
#define PROTO_PASSERBYINTERACTNOTIFY_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7F77840)
#define PROTO_PASSERBYINTERACTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F77600)
#define PROTO_PASSERBYINTERACTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F77290)
#define PROTO_PASSERBYINTERACTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F772B0)
#define PROTO_PASSERBYINTERACTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F77930)
#define PROTO_PASSERBYINTERACTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F77090)
#define PROTO_PASSERBYINTERACTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F77490)
#define PROTO_PASSERBYINTERACTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F77120)
#define PROTO_PASSERBYINTERACTNOTIFY_SET_OPTYPE_OFFSET UNITYSDK_OFFSET(0x7F77480)
#define PROTO_PASSERBYINTERACTNOTIFY_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7F77470)
#define PROTO_PASSERBYINTERACTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F77A10)
#define PROTO_PASSERBYINTERACTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F77800)
#define PROTO_PASSERBYINTERACTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F77730)
#define PROTO_PASSERBYINTERACTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F778E0)
#define PROTO_PASSERBYINTERACTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7F77030)

namespace Proto
{
	inline static constexpr unsigned int PasserByInteractNotify_TypeDefinitionIndex = 39981;

	class PasserByInteractNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserByInteractNotify_TypeDefinitionIndex)->GetStaticField(0x20208, 2);
		}
		::System::UInt32 targetUid_; // 0x20
		::Proto::PasserByInteractOpType opType_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYINTERACTNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYINTERACTNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PasserByInteractNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByInteractNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYINTERACTNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYINTERACTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYINTERACTNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYINTERACTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PasserByInteractOpType get_OpType()
		{
			return ((::Proto::PasserByInteractOpType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYINTERACTNOTIFY_GET_OPTYPE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYINTERACTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYINTERACTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PasserByInteractNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByInteractNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYINTERACTNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PasserByInteractNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByInteractNotify*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYINTERACTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYINTERACTNOTIFY_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OpType(::Proto::PasserByInteractOpType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByInteractOpType))((::PBYTE)hIl2Cpp + PROTO_PASSERBYINTERACTNOTIFY_SET_OPTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYINTERACTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYINTERACTNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYINTERACTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYINTERACTNOTIFY_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYINTERACTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::PasserByInteractNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserByInteractNotify*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYINTERACTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::PasserByInteractNotify* Clone()
		{
			return ((::Proto::PasserByInteractNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYINTERACTNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PasserByInteractNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByInteractNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYINTERACTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYINTERACTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYINTERACTNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PasserByInteractNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserByInteractNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYINTERACTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PasserByInteractNotify* CreateInstance()
		{
			return ((::Proto::PasserByInteractNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYINTERACTNOTIFY_CREATEINSTANCE_OFFSET))();
		}
	};
}
