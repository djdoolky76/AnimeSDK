#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_VECTOR_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66480C0)
#define PROTO_VECTOR_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6648330)
#define PROTO_VECTOR_CLEAR_OFFSET UNITYSDK_OFFSET(0x6648280)
#define PROTO_VECTOR_CLONE_OFFSET UNITYSDK_OFFSET(0x6607020)
#define PROTO_VECTOR_CREATEFROMUNITYQUATERNION_OFFSET UNITYSDK_OFFSET(0x6648710)
#define PROTO_VECTOR_CREATEFROMUNITYVECTOR2XZ_OFFSET UNITYSDK_OFFSET(0x6648860)
#define PROTO_VECTOR_CREATEFROMUNITYVECTOR2_OFFSET UNITYSDK_OFFSET(0x6648600)
#define PROTO_VECTOR_CREATEFROMUNITYVECTOR3_OFFSET UNITYSDK_OFFSET(0x6648120)
#define PROTO_VECTOR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6607500)
#define PROTO_VECTOR_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66481C0)
#define PROTO_VECTOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x6648A70)
#define PROTO_VECTOR_FROMUNITYQUATERNION_OFFSET UNITYSDK_OFFSET(0x6648490)
#define PROTO_VECTOR_FROMUNITYVECTOR2XZ_OFFSET UNITYSDK_OFFSET(0x66488C0)
#define PROTO_VECTOR_FROMUNITYVECTOR2_OFFSET UNITYSDK_OFFSET(0x6648650)
#define PROTO_VECTOR_FROMUNITYVECTOR3_OFFSET UNITYSDK_OFFSET(0x66481A0)
#define PROTO_VECTOR_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6648370)
#define PROTO_VECTOR_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6648DC0)
#define PROTO_VECTOR_GET_X_OFFSET UNITYSDK_OFFSET(0x6648A50)
#define PROTO_VECTOR_GET_Y_OFFSET UNITYSDK_OFFSET(0x6648DF0)
#define PROTO_VECTOR_GET_Z_OFFSET UNITYSDK_OFFSET(0x6648320)
#define PROTO_VECTOR_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6648E40)
#define PROTO_VECTOR_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6607570)
#define PROTO_VECTOR_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6648920)
#define PROTO_VECTOR_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66488E0)
#define PROTO_VECTOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6647FF0)
#define PROTO_VECTOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6648A80)
#define PROTO_VECTOR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66485D0)
#define PROTO_VECTOR_SET_X_OFFSET UNITYSDK_OFFSET(0x6648A30)
#define PROTO_VECTOR_SET_Y_OFFSET UNITYSDK_OFFSET(0x6648A60)
#define PROTO_VECTOR_SET_Z_OFFSET UNITYSDK_OFFSET(0x6648E30)
#define PROTO_VECTOR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6648830)
#define PROTO_VECTOR_TOUNITYQUATERNION_OFFSET UNITYSDK_OFFSET(0x6648430)
#define PROTO_VECTOR_TOUNITYVECTOR2XZ_OFFSET UNITYSDK_OFFSET(0x6648A20)
#define PROTO_VECTOR_TOUNITYVECTOR2_OFFSET UNITYSDK_OFFSET(0x6648A40)
#define PROTO_VECTOR_TOUNITYVECTOR3_OFFSET UNITYSDK_OFFSET(0x6648E00)
#define PROTO_VECTOR_WRITETO_OFFSET UNITYSDK_OFFSET(0x6648090)
#define PROTO_VECTOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x6648670)
#define PROTO_VECTOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6648570)
#define PROTO_VECTOR__CTOR_2_OFFSET UNITYSDK_OFFSET(0x6648180)
#define PROTO_VECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x66480D0)

namespace Proto
{
	inline static constexpr unsigned int Vector_TypeDefinitionIndex = 30815;

	class Vector : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Vector_TypeDefinitionIndex)->GetStaticField(0x12A28, 2);
		}
		::System::Single z_; // 0x20
		::System::Single y_; // 0x24
		::System::Single x_; // 0x28

		::System::Void _ctor(::UnityEngine::Vector3 A3497B133B82518D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PROTO_VECTOR__CTOR_OFFSET))(this, A3497B133B82518D);
		}

		::System::Void _ctor_1(::Proto::Vector* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + PROTO_VECTOR__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VECTOR__CCTOR_OFFSET))();
		}

		::System::Void _ctor_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR__CTOR_2_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_VECTOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VECTOR_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::Vector* CreateFromUnityVector3(::UnityEngine::Vector3 E4FABDE113F0F712)
		{
			return ((::Proto::Vector*(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PROTO_VECTOR_CREATEFROMUNITYVECTOR3_OFFSET))(E4FABDE113F0F712);
		}

		::System::Void DeepCopyfrom(::Proto::Vector* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + PROTO_VECTOR_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VECTOR_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Single get_Z()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR_GET_Z_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_VECTOR_GET_DESCRIPTOR_OFFSET))();
		}

		::UnityEngine::Quaternion ToUnityQuaternion()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR_TOUNITYQUATERNION_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VECTOR_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void FromUnityQuaternion(::UnityEngine::Quaternion F0AA92E074D67252)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + PROTO_VECTOR_FROMUNITYQUATERNION_OFFSET))(this, F0AA92E074D67252);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::Vector* CreateFromUnityVector2(::UnityEngine::Vector2 E4FABDE113F0F712)
		{
			return ((::Proto::Vector*(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + PROTO_VECTOR_CREATEFROMUNITYVECTOR2_OFFSET))(E4FABDE113F0F712);
		}

		::System::Void FromUnityVector2(::UnityEngine::Vector2 E4FABDE113F0F712)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + PROTO_VECTOR_FROMUNITYVECTOR2_OFFSET))(this, E4FABDE113F0F712);
		}

		static ::Proto::Vector* CreateFromUnityQuaternion(::UnityEngine::Quaternion F0AA92E074D67252)
		{
			return ((::Proto::Vector*(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + PROTO_VECTOR_CREATEFROMUNITYQUATERNION_OFFSET))(F0AA92E074D67252);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR_TOSTRING_OFFSET))(this);
		}

		static ::Proto::Vector* CreateFromUnityVector2XZ(::UnityEngine::Vector2 E4FABDE113F0F712)
		{
			return ((::Proto::Vector*(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + PROTO_VECTOR_CREATEFROMUNITYVECTOR2XZ_OFFSET))(E4FABDE113F0F712);
		}

		static ::System::Void OnCreateInstance(::Proto::Vector*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::Vector*&))((::PBYTE)hIl2Cpp + PROTO_VECTOR_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::Vector*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*&))((::PBYTE)hIl2Cpp + PROTO_VECTOR_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::UnityEngine::Vector2 ToUnityVector2XZ()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR_TOUNITYVECTOR2XZ_OFFSET))(this);
		}

		::System::Void set_X(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_VECTOR_SET_X_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector2 ToUnityVector2()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR_TOUNITYVECTOR2_OFFSET))(this);
		}

		::System::Void FromUnityVector3(::UnityEngine::Vector3 E4FABDE113F0F712)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PROTO_VECTOR_FROMUNITYVECTOR3_OFFSET))(this, E4FABDE113F0F712);
		}

		::System::Single get_X()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR_GET_X_OFFSET))(this);
		}

		::System::Void set_Y(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_VECTOR_SET_Y_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::Vector* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + PROTO_VECTOR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::Vector* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + PROTO_VECTOR_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_VECTOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_VECTOR_GET_PARSER_OFFSET))();
		}

		::System::Single get_Y()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR_GET_Y_OFFSET))(this);
		}

		::UnityEngine::Vector3 ToUnityVector3()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR_TOUNITYVECTOR3_OFFSET))(this);
		}

		static ::Proto::Vector* CreateInstance()
		{
			return ((::Proto::Vector*(*)())((::PBYTE)hIl2Cpp + PROTO_VECTOR_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Z(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_VECTOR_SET_Z_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void FromUnityVector2XZ(::UnityEngine::Vector2 ED8CE545A80C4CBC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + PROTO_VECTOR_FROMUNITYVECTOR2XZ_OFFSET))(this, ED8CE545A80C4CBC);
		}

		::Proto::Vector* Clone()
		{
			return ((::Proto::Vector*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_VECTOR_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
