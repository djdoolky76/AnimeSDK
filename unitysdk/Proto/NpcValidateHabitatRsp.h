#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneHabitatData; }
namespace System { class String; }

#define PROTO_NPCVALIDATEHABITATRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FD8450)
#define PROTO_NPCVALIDATEHABITATRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FD8760)
#define PROTO_NPCVALIDATEHABITATRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FD8310)
#define PROTO_NPCVALIDATEHABITATRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7FD8090)
#define PROTO_NPCVALIDATEHABITATRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FD81E0)
#define PROTO_NPCVALIDATEHABITATRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FD7C30)
#define PROTO_NPCVALIDATEHABITATRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FD8690)
#define PROTO_NPCVALIDATEHABITATRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FD7E10)
#define PROTO_NPCVALIDATEHABITATRSP_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x7FD81D0)
#define PROTO_NPCVALIDATEHABITATRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FD8720)
#define PROTO_NPCVALIDATEHABITATRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FD7E00)
#define PROTO_NPCVALIDATEHABITATRSP_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x7FD7F30)
#define PROTO_NPCVALIDATEHABITATRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FD8610)
#define PROTO_NPCVALIDATEHABITATRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FD7F40)
#define PROTO_NPCVALIDATEHABITATRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FD7BC0)
#define PROTO_NPCVALIDATEHABITATRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FD8290)
#define PROTO_NPCVALIDATEHABITATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FD8530)
#define PROTO_NPCVALIDATEHABITATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FD8840)
#define PROTO_NPCVALIDATEHABITATRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FD86E0)
#define PROTO_NPCVALIDATEHABITATRSP_SET_ISVALID_OFFSET UNITYSDK_OFFSET(0x7FD8830)
#define PROTO_NPCVALIDATEHABITATRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FD86D0)
#define PROTO_NPCVALIDATEHABITATRSP_SET_TARGET_OFFSET UNITYSDK_OFFSET(0x7FD8A50)
#define PROTO_NPCVALIDATEHABITATRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FD82E0)
#define PROTO_NPCVALIDATEHABITATRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FD86A0)
#define PROTO_NPCVALIDATEHABITATRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FD8460)
#define PROTO_NPCVALIDATEHABITATRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FD8120)
#define PROTO_NPCVALIDATEHABITATRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7FD8070)

namespace Proto
{
	inline static constexpr unsigned int NpcValidateHabitatRsp_TypeDefinitionIndex = 40226;

	class NpcValidateHabitatRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcValidateHabitatRsp_TypeDefinitionIndex)->GetStaticField(0x1F2C0, 2);
		}
		::Proto::SceneHabitatData* target_; // 0x20
		::System::Boolean isValid_; // 0x28
		::System::Byte _padding0[0x3];
		::System::Int32 retcode_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcValidateHabitatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcValidateHabitatRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcValidateHabitatRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcValidateHabitatRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::SceneHabitatData* get_Target()
		{
			return ((::Proto::SceneHabitatData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP_GET_TARGET_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcValidateHabitatRsp* Clone()
		{
			return ((::Proto::NpcValidateHabitatRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP_CLONE_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP_GET_ISVALID_OFFSET))(this);
		}

		static ::Proto::NpcValidateHabitatRsp* CreateInstance()
		{
			return ((::Proto::NpcValidateHabitatRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcValidateHabitatRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcValidateHabitatRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::NpcValidateHabitatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcValidateHabitatRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcValidateHabitatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcValidateHabitatRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcValidateHabitatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcValidateHabitatRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_IsValid(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP_SET_ISVALID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Target(::Proto::SceneHabitatData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneHabitatData*))((::PBYTE)hIl2Cpp + PROTO_NPCVALIDATEHABITATRSP_SET_TARGET_OFFSET))(this, E195662459BB85EA);
		}
	};
}
