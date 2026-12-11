#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_CONDITION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67735B0)
#define PROTO_CONDITION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67735C0)
#define PROTO_CONDITION_CLEAR_OFFSET UNITYSDK_OFFSET(0x67746A0)
#define PROTO_CONDITION_CLONE_OFFSET UNITYSDK_OFFSET(0x6774980)
#define PROTO_CONDITION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67739F0)
#define PROTO_CONDITION_CUSTOMCLEAR_OFFSET UNITYSDK_OFFSET(0x67739C0)
#define PROTO_CONDITION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6774330)
#define PROTO_CONDITION_EQUALS_OFFSET UNITYSDK_OFFSET(0x6773590)
#define PROTO_CONDITION_GET_AUXILIARYPARAMS_OFFSET UNITYSDK_OFFSET(0x6774970)
#define PROTO_CONDITION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67734D0)
#define PROTO_CONDITION_GET_GOALCOUNT_OFFSET UNITYSDK_OFFSET(0x67739E0)
#define PROTO_CONDITION_GET_GUID_OFFSET UNITYSDK_OFFSET(0x67735A0)
#define PROTO_CONDITION_GET_ID_OFFSET UNITYSDK_OFFSET(0x6774220)
#define PROTO_CONDITION_GET_ISNOT_OFFSET UNITYSDK_OFFSET(0x6774A20)
#define PROTO_CONDITION_GET_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0x67739D0)
#define PROTO_CONDITION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6773BF0)
#define PROTO_CONDITION_GET_TRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0x67741E0)
#define PROTO_CONDITION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6773C40)
#define PROTO_CONDITION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6773880)
#define PROTO_CONDITION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67749D0)
#define PROTO_CONDITION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6773B00)
#define PROTO_CONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6774A30)
#define PROTO_CONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6773D20)
#define PROTO_CONDITION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67734A0)
#define PROTO_CONDITION_SET_GOALCOUNT_OFFSET UNITYSDK_OFFSET(0x6774B80)
#define PROTO_CONDITION_SET_GUID_OFFSET UNITYSDK_OFFSET(0x6773C20)
#define PROTO_CONDITION_SET_ID_OFFSET UNITYSDK_OFFSET(0x6773870)
#define PROTO_CONDITION_SET_ISNOT_OFFSET UNITYSDK_OFFSET(0x67739B0)
#define PROTO_CONDITION_SET_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0x6773C30)
#define PROTO_CONDITION_SET_TRIGGERCOUNT_OFFSET UNITYSDK_OFFSET(0x6774320)
#define PROTO_CONDITION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67741F0)
#define PROTO_CONDITION_WRITETO_OFFSET UNITYSDK_OFFSET(0x6773CF0)
#define PROTO_CONDITION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6774230)
#define PROTO_CONDITION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6773B40)
#define PROTO_CONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0x6774830)

namespace Proto
{
	inline static constexpr unsigned int Condition_TypeDefinitionIndex = 31502;

	class Condition : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_auxiliaryParams_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(Condition_TypeDefinitionIndex)->GetStaticField(0xCEE8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Condition_TypeDefinitionIndex)->GetStaticField(0xCEF0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* auxiliaryParams_; // 0x20
		::System::UInt32 triggerCount_; // 0x28
		::System::UInt32 goalCount_; // 0x2C
		::System::UInt64 guid_; // 0x30
		::System::Boolean isNeedPlayPageAnim; // 0x38
		::System::Boolean isNot_; // 0x39
		::System::Boolean onlyInSelfWorld_; // 0x3A
		::System::Boolean isNeedPlayHUDAnim; // 0x3B
		::System::UInt32 id_; // 0x3C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CONDITION__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::Condition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Condition*))((::PBYTE)hIl2Cpp + PROTO_CONDITION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITION__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::Condition* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Condition*))((::PBYTE)hIl2Cpp + PROTO_CONDITION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITION_GET_GUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CONDITION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CONDITION_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CONDITION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsNot(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CONDITION_SET_ISNOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CustomClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITION_CUSTOMCLEAR_OFFSET))(this);
		}

		::System::Boolean get_OnlyInSelfWorld()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITION_GET_ONLYINSELFWORLD_OFFSET))(this);
		}

		::System::UInt32 get_GoalCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITION_GET_GOALCOUNT_OFFSET))(this);
		}

		static ::Proto::Condition* CreateInstance()
		{
			return ((::Proto::Condition*(*)())((::PBYTE)hIl2Cpp + PROTO_CONDITION_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CONDITION_GET_PARSER_OFFSET))();
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_CONDITION_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OnlyInSelfWorld(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CONDITION_SET_ONLYINSELFWORLD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::Condition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Condition*))((::PBYTE)hIl2Cpp + PROTO_CONDITION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CONDITION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CONDITION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_TriggerCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITION_GET_TRIGGERCOUNT_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITION_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITION_GET_ID_OFFSET))(this);
		}

		::System::Void set_TriggerCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CONDITION_SET_TRIGGERCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::Condition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Condition*))((::PBYTE)hIl2Cpp + PROTO_CONDITION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_AuxiliaryParams()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITION_GET_AUXILIARYPARAMS_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CONDITION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::Condition* Clone()
		{
			return ((::Proto::Condition*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITION_CLONE_OFFSET))(this);
		}

		::System::Boolean get_IsNot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONDITION_GET_ISNOT_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::Condition*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::Condition*&))((::PBYTE)hIl2Cpp + PROTO_CONDITION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::Condition*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Condition*&))((::PBYTE)hIl2Cpp + PROTO_CONDITION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_GoalCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CONDITION_SET_GOALCOUNT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
