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
namespace System { class String; }

#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6366CB0)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6366D10)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6366910)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x63665F0)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63671C0)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6366790)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6367170)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6366B50)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY_GET_ISCHANGETYPE_OFFSET UNITYSDK_OFFSET(0x6366CC0)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6367180)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY_GET_RUNGUID_OFFSET UNITYSDK_OFFSET(0x6366B00)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6367160)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY_GET_TIMEOUTGUID_OFFSET UNITYSDK_OFFSET(0x6366C70)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6366590)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6366380)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6366680)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63672C0)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63669E0)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6366EC0)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6366B10)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY_SET_ISCHANGETYPE_OFFSET UNITYSDK_OFFSET(0x6366370)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY_SET_RUNGUID_OFFSET UNITYSDK_OFFSET(0x6366AF0)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6366D00)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6366CD0)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6366C80)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x63664B0)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63666F0)
#define PROTO_SCENEECOLOGYTIMEOUTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x63668A0)

namespace Proto
{
	inline static constexpr unsigned int SceneEcologyTimeOutNotify_TypeDefinitionIndex = 29159;

	class SceneEcologyTimeOutNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_timeOutGUID_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(SceneEcologyTimeOutNotify_TypeDefinitionIndex)->GetStaticField(0x130E0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneEcologyTimeOutNotify_TypeDefinitionIndex)->GetStaticField(0x130E8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* timeOutGUID_; // 0x20
		::System::UInt64 runGUID_; // 0x28
		::System::UInt32 sceneID_; // 0x30
		::System::Boolean isChangeType_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneEcologyTimeOutNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEcologyTimeOutNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsChangeType(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY_SET_ISCHANGETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::SceneEcologyTimeOutNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEcologyTimeOutNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneEcologyTimeOutNotify* Clone()
		{
			return ((::Proto::SceneEcologyTimeOutNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneEcologyTimeOutNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEcologyTimeOutNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_RunGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY_SET_RUNGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_RunGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY_GET_RUNGUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneEcologyTimeOutNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEcologyTimeOutNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_TimeOutGUID()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY_GET_TIMEOUTGUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsChangeType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY_GET_ISCHANGETYPE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_SceneID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_SceneID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY_GET_SCENEID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneEcologyTimeOutNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneEcologyTimeOutNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::SceneEcologyTimeOutNotify* CreateInstance()
		{
			return ((::Proto::SceneEcologyTimeOutNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SceneEcologyTimeOutNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneEcologyTimeOutNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEECOLOGYTIMEOUTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
