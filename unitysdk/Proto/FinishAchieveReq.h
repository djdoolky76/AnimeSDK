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

#define PROTO_FINISHACHIEVEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70813E0)
#define PROTO_FINISHACHIEVEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70813F0)
#define PROTO_FINISHACHIEVEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x70814A0)
#define PROTO_FINISHACHIEVEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7080E70)
#define PROTO_FINISHACHIEVEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7080D40)
#define PROTO_FINISHACHIEVEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7081340)
#define PROTO_FINISHACHIEVEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7080E60)
#define PROTO_FINISHACHIEVEREQ_GET_ACHIEVEGROUPID_OFFSET UNITYSDK_OFFSET(0x70811A0)
#define PROTO_FINISHACHIEVEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70811B0)
#define PROTO_FINISHACHIEVEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7080D00)
#define PROTO_FINISHACHIEVEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70817E0)
#define PROTO_FINISHACHIEVEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7081570)
#define PROTO_FINISHACHIEVEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7080F90)
#define PROTO_FINISHACHIEVEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7080DF0)
#define PROTO_FINISHACHIEVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70812D0)
#define PROTO_FINISHACHIEVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70816D0)
#define PROTO_FINISHACHIEVEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7081530)
#define PROTO_FINISHACHIEVEREQ_SET_ACHIEVEGROUPID_OFFSET UNITYSDK_OFFSET(0x7081330)
#define PROTO_FINISHACHIEVEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7081470)
#define PROTO_FINISHACHIEVEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x70816A0)
#define PROTO_FINISHACHIEVEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x70810D0)
#define PROTO_FINISHACHIEVEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7080E40)
#define PROTO_FINISHACHIEVEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7081090)

namespace Proto
{
	inline static constexpr unsigned int FinishAchieveReq_TypeDefinitionIndex = 35634;

	class FinishAchieveReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FinishAchieveReq_TypeDefinitionIndex)->GetStaticField(0x145F8, 2);
		}
		::System::UInt32 achieveGroupId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::FinishAchieveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishAchieveReq*))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVEREQ__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVEREQ_GET_PARSER_OFFSET))();
		}

		static ::Proto::FinishAchieveReq* CreateInstance()
		{
			return ((::Proto::FinishAchieveReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::FinishAchieveReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FinishAchieveReq*))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::FinishAchieveReq* Clone()
		{
			return ((::Proto::FinishAchieveReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVEREQ_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_AchieveGroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVEREQ_GET_ACHIEVEGROUPID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_AchieveGroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVEREQ_SET_ACHIEVEGROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::FinishAchieveReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishAchieveReq*&))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVEREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FinishAchieveReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FinishAchieveReq*&))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::FinishAchieveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishAchieveReq*))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::FinishAchieveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishAchieveReq*))((::PBYTE)hIl2Cpp + PROTO_FINISHACHIEVEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
