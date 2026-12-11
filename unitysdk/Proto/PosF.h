#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_POSF_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67F0B40)
#define PROTO_POSF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67F0330)
#define PROTO_POSF_CLEAR_OFFSET UNITYSDK_OFFSET(0x67F08C0)
#define PROTO_POSF_CLONE_OFFSET UNITYSDK_OFFSET(0x67F0B50)
#define PROTO_POSF_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67F09F0)
#define PROTO_POSF_CUSTOMCLEAR_OFFSET UNITYSDK_OFFSET(0x67F1220)
#define PROTO_POSF_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67F07E0)
#define PROTO_POSF_EQUALS_OFFSET UNITYSDK_OFFSET(0x67F1150)
#define PROTO_POSF_GET_ANG_OFFSET UNITYSDK_OFFSET(0x67F09E0)
#define PROTO_POSF_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67F0560)
#define PROTO_POSF_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67F0530)
#define PROTO_POSF_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x67F1170)
#define PROTO_POSF_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x67F0AA0)
#define PROTO_POSF_GET_X_OFFSET UNITYSDK_OFFSET(0x67F1210)
#define PROTO_POSF_GET_YAW_OFFSET UNITYSDK_OFFSET(0x67F03F0)
#define PROTO_POSF_GET_Y_OFFSET UNITYSDK_OFFSET(0x67F1230)
#define PROTO_POSF_GET_Z_OFFSET UNITYSDK_OFFSET(0x67F02D0)
#define PROTO_POSF_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67F0400)
#define PROTO_POSF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67F02E0)
#define PROTO_POSF_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67F06E0)
#define PROTO_POSF_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67F0A60)
#define PROTO_POSF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67F0620)
#define PROTO_POSF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67F0D00)
#define PROTO_POSF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67F0B10)
#define PROTO_POSF_SET_ANG_OFFSET UNITYSDK_OFFSET(0x67F11A0)
#define PROTO_POSF_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x67F11F0)
#define PROTO_POSF_SET_X_OFFSET UNITYSDK_OFFSET(0x67F0CF0)
#define PROTO_POSF_SET_YAW_OFFSET UNITYSDK_OFFSET(0x67F0AF0)
#define PROTO_POSF_SET_Y_OFFSET UNITYSDK_OFFSET(0x67F11B0)
#define PROTO_POSF_SET_Z_OFFSET UNITYSDK_OFFSET(0x67F1160)
#define PROTO_POSF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67F0950)
#define PROTO_POSF_WRITETO_OFFSET UNITYSDK_OFFSET(0x67F11C0)
#define PROTO_POSF__CCTOR_OFFSET UNITYSDK_OFFSET(0x67F0C50)
#define PROTO_POSF__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67F0980)
#define PROTO_POSF__CTOR_OFFSET UNITYSDK_OFFSET(0x67F08A0)

namespace Proto
{
	inline static constexpr unsigned int PosF_TypeDefinitionIndex = 26626;

	class PosF : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PosF_TypeDefinitionIndex)->GetStaticField(0x170F0, 2);
		}
		::System::Int32 ang_; // 0x20
		::System::Single x_; // 0x24
		::System::Single z_; // 0x28
		::System::Single y_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSF__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PosF* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PosF*))((::PBYTE)hIl2Cpp + PROTO_POSF__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_POSF__CCTOR_OFFSET))();
		}

		::System::Single get_Z()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSF_GET_Z_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PosF* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PosF*))((::PBYTE)hIl2Cpp + PROTO_POSF_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSF_CALCULATESIZE_OFFSET))(this);
		}

		::System::Single get_Yaw()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSF_GET_YAW_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_POSF_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_POSF_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_POSF_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_POSF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::PosF*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PosF*&))((::PBYTE)hIl2Cpp + PROTO_POSF_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::PosF* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PosF*))((::PBYTE)hIl2Cpp + PROTO_POSF_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSF_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Ang()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSF_GET_ANG_OFFSET))(this);
		}

		static ::Proto::PosF* CreateInstance()
		{
			return ((::Proto::PosF*(*)())((::PBYTE)hIl2Cpp + PROTO_POSF_CREATEINSTANCE_OFFSET))();
		}

		::UnityEngine::Quaternion get_Rotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSF_GET_ROTATION_OFFSET))(this);
		}

		::System::Void set_Yaw(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_POSF_SET_YAW_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_POSF_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PosF* Clone()
		{
			return ((::Proto::PosF*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSF_CLONE_OFFSET))(this);
		}

		::System::Void set_X(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_POSF_SET_X_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_POSF_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_POSF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PosF* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PosF*))((::PBYTE)hIl2Cpp + PROTO_POSF_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Z(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_POSF_SET_Z_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_Position()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSF_GET_POSITION_OFFSET))(this);
		}

		::System::Void set_Ang(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_POSF_SET_ANG_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::PosF*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PosF*&))((::PBYTE)hIl2Cpp + PROTO_POSF_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Y(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_POSF_SET_Y_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_POSF_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Position(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PROTO_POSF_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_X()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSF_GET_X_OFFSET))(this);
		}

		::System::Void CustomClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSF_CUSTOMCLEAR_OFFSET))(this);
		}

		::System::Single get_Y()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POSF_GET_Y_OFFSET))(this);
		}
	};
}
