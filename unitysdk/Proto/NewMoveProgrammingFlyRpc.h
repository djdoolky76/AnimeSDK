#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PosF; }
namespace System { class String; }

#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71574D0)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7157430)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_CLEAR_OFFSET UNITYSDK_OFFSET(0x7157560)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_CLONE_OFFSET UNITYSDK_OFFSET(0x7158580)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7157820)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71574F0)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_EQUALS_OFFSET UNITYSDK_OFFSET(0x7158120)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7157BF0)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_GET_FLYACC_OFFSET UNITYSDK_OFFSET(0x71580E0)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_GET_ISFLY_OFFSET UNITYSDK_OFFSET(0x71582C0)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_GET_LASTTIME_OFFSET UNITYSDK_OFFSET(0x7158130)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7158150)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_GET_POSITIONEND_OFFSET UNITYSDK_OFFSET(0x7158140)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_GET_POSITIONSTART_OFFSET UNITYSDK_OFFSET(0x7157420)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71582D0)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7158190)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7158670)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71578D0)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7157970)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7157D10)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7157BB0)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_SET_FLYACC_OFFSET UNITYSDK_OFFSET(0x7157950)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_SET_ISFLY_OFFSET UNITYSDK_OFFSET(0x7157940)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_SET_LASTTIME_OFFSET UNITYSDK_OFFSET(0x7157960)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_SET_POSITIONEND_OFFSET UNITYSDK_OFFSET(0x7157710)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_SET_POSITIONSTART_OFFSET UNITYSDK_OFFSET(0x71574E0)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71580F0)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC_WRITETO_OFFSET UNITYSDK_OFFSET(0x71577F0)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC__CCTOR_OFFSET UNITYSDK_OFFSET(0x7157720)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7158740)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC__CTOR_OFFSET UNITYSDK_OFFSET(0x7157920)

namespace Proto
{
	inline static constexpr unsigned int NewMoveProgrammingFlyRpc_TypeDefinitionIndex = 36098;

	class NewMoveProgrammingFlyRpc : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NewMoveProgrammingFlyRpc_TypeDefinitionIndex)->GetStaticField(0x17E60, 2);
		}
		::Proto::PosF* positionStart_; // 0x20
		::Proto::PosF* positionEnd_; // 0x28
		::System::Single lastTime_; // 0x30
		::System::Boolean isFly_; // 0x34
		::System::Byte _padding0[0x3];
		::System::Single flyAcc_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NewMoveProgrammingFlyRpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewMoveProgrammingFlyRpc*))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PosF* get_PositionStart()
		{
			return ((::Proto::PosF*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_GET_POSITIONSTART_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PositionStart(::Proto::PosF* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PosF*))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_SET_POSITIONSTART_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::NewMoveProgrammingFlyRpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewMoveProgrammingFlyRpc*))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PositionEnd(::Proto::PosF* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PosF*))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_SET_POSITIONEND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NewMoveProgrammingFlyRpc* CreateInstance()
		{
			return ((::Proto::NewMoveProgrammingFlyRpc*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_IsFly(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_SET_ISFLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FlyAcc(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_SET_FLYACC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LastTime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_SET_LASTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Single get_FlyAcc()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_GET_FLYACC_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NewMoveProgrammingFlyRpc* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NewMoveProgrammingFlyRpc*))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Single get_LastTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_GET_LASTTIME_OFFSET))(this);
		}

		::Proto::PosF* get_PositionEnd()
		{
			return ((::Proto::PosF*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_GET_POSITIONEND_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsFly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_GET_ISFLY_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NewMoveProgrammingFlyRpc*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NewMoveProgrammingFlyRpc*&))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::NewMoveProgrammingFlyRpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewMoveProgrammingFlyRpc*))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NewMoveProgrammingFlyRpc* Clone()
		{
			return ((::Proto::NewMoveProgrammingFlyRpc*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NewMoveProgrammingFlyRpc*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewMoveProgrammingFlyRpc*&))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
