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

#define PROTO_ACTIVEFISHMESHINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D22520)
#define PROTO_ACTIVEFISHMESHINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D226E0)
#define PROTO_ACTIVEFISHMESHINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D22420)
#define PROTO_ACTIVEFISHMESHINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x7D21F90)
#define PROTO_ACTIVEFISHMESHINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D225F0)
#define PROTO_ACTIVEFISHMESHINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D227B0)
#define PROTO_ACTIVEFISHMESHINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D22530)
#define PROTO_ACTIVEFISHMESHINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D22300)
#define PROTO_ACTIVEFISHMESHINVOKEENTRY_GET_ISFISHSHOW_OFFSET UNITYSDK_OFFSET(0x7D22880)
#define PROTO_ACTIVEFISHMESHINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D22560)
#define PROTO_ACTIVEFISHMESHINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D22890)
#define PROTO_ACTIVEFISHMESHINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D21F80)
#define PROTO_ACTIVEFISHMESHINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D220B0)
#define PROTO_ACTIVEFISHMESHINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D225A0)
#define PROTO_ACTIVEFISHMESHINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D224B0)
#define PROTO_ACTIVEFISHMESHINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D226F0)
#define PROTO_ACTIVEFISHMESHINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D222C0)
#define PROTO_ACTIVEFISHMESHINVOKEENTRY_SET_ISFISHSHOW_OFFSET UNITYSDK_OFFSET(0x7D226D0)
#define PROTO_ACTIVEFISHMESHINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D226A0)
#define PROTO_ACTIVEFISHMESHINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D22850)
#define PROTO_ACTIVEFISHMESHINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D221F0)
#define PROTO_ACTIVEFISHMESHINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D22540)
#define PROTO_ACTIVEFISHMESHINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x7D221B0)

namespace Proto
{
	inline static constexpr unsigned int ActiveFishMeshInvokeEntry_TypeDefinitionIndex = 38861;

	class ActiveFishMeshInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActiveFishMeshInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x11E78, 2);
		}
		::System::Boolean isFishShow_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVEFISHMESHINVOKEENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ActiveFishMeshInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActiveFishMeshInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_ACTIVEFISHMESHINVOKEENTRY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVEFISHMESHINVOKEENTRY__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ActiveFishMeshInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActiveFishMeshInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_ACTIVEFISHMESHINVOKEENTRY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ActiveFishMeshInvokeEntry* Clone()
		{
			return ((::Proto::ActiveFishMeshInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVEFISHMESHINVOKEENTRY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVEFISHMESHINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVEFISHMESHINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVEFISHMESHINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVEFISHMESHINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVEFISHMESHINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ActiveFishMeshInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActiveFishMeshInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_ACTIVEFISHMESHINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVEFISHMESHINVOKEENTRY_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ActiveFishMeshInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActiveFishMeshInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVEFISHMESHINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::ActiveFishMeshInvokeEntry* CreateInstance()
		{
			return ((::Proto::ActiveFishMeshInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVEFISHMESHINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVEFISHMESHINVOKEENTRY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_IsFishShow(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ACTIVEFISHMESHINVOKEENTRY_SET_ISFISHSHOW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVEFISHMESHINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVEFISHMESHINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::ActiveFishMeshInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActiveFishMeshInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_ACTIVEFISHMESHINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVEFISHMESHINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsFishShow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVEFISHMESHINVOKEENTRY_GET_ISFISHSHOW_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVEFISHMESHINVOKEENTRY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::ActiveFishMeshInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActiveFishMeshInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVEFISHMESHINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
