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
namespace Proto { class EntryPoint; }
namespace System { class String; }

#define PROTO_ENTRYPOINTDISPLAY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D528D0)
#define PROTO_ENTRYPOINTDISPLAY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D528E0)
#define PROTO_ENTRYPOINTDISPLAY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D52720)
#define PROTO_ENTRYPOINTDISPLAY_CLONE_OFFSET UNITYSDK_OFFSET(0x7D52440)
#define PROTO_ENTRYPOINTDISPLAY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D52600)
#define PROTO_ENTRYPOINTDISPLAY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D51FF0)
#define PROTO_ENTRYPOINTDISPLAY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D524C0)
#define PROTO_ENTRYPOINTDISPLAY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D51B10)
#define PROTO_ENTRYPOINTDISPLAY_GET_ENTRYPOINTID_OFFSET UNITYSDK_OFFSET(0x7D52710)
#define PROTO_ENTRYPOINTDISPLAY_GET_ENTRYPOINTLIST_OFFSET UNITYSDK_OFFSET(0x7D52A10)
#define PROTO_ENTRYPOINTDISPLAY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D52490)
#define PROTO_ENTRYPOINTDISPLAY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D52850)
#define PROTO_ENTRYPOINTDISPLAY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D524D0)
#define PROTO_ENTRYPOINTDISPLAY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D51FA0)
#define PROTO_ENTRYPOINTDISPLAY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D51C30)
#define PROTO_ENTRYPOINTDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D52A20)
#define PROTO_ENTRYPOINTDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D51E60)
#define PROTO_ENTRYPOINTDISPLAY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D51AE0)
#define PROTO_ENTRYPOINTDISPLAY_SET_ENTRYPOINTID_OFFSET UNITYSDK_OFFSET(0x7D51AD0)
#define PROTO_ENTRYPOINTDISPLAY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D51C70)
#define PROTO_ENTRYPOINTDISPLAY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D529E0)
#define PROTO_ENTRYPOINTDISPLAY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D52350)
#define PROTO_ENTRYPOINTDISPLAY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D51DB0)
#define PROTO_ENTRYPOINTDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0x7D51CA0)

namespace Proto
{
	inline static constexpr unsigned int EntryPointDisplay_TypeDefinitionIndex = 38986;

	class EntryPointDisplay : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntryPoint*>** StaticGet__repeated_entryPointList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntryPoint*>**)Il2CppClass::FromTypeDefinitionIndex(EntryPointDisplay_TypeDefinitionIndex)->GetStaticField(0x1C070, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntryPointDisplay_TypeDefinitionIndex)->GetStaticField(0x1C078, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntryPoint*>* entryPointList_; // 0x20
		::System::UInt32 entryPointId_; // 0x28

		::System::Void _ctor(::Proto::EntryPointDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntryPointDisplay*))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINTDISPLAY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINTDISPLAY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINTDISPLAY__CTOR_1_OFFSET))(this);
		}

		::System::Void set_EntryPointId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINTDISPLAY_SET_ENTRYPOINTID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINTDISPLAY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EntryPointDisplay*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntryPointDisplay*&))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINTDISPLAY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINTDISPLAY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINTDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::EntryPointDisplay*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntryPointDisplay*&))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINTDISPLAY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::EntryPointDisplay* Clone()
		{
			return ((::Proto::EntryPointDisplay*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINTDISPLAY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINTDISPLAY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::EntryPointDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntryPointDisplay*))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINTDISPLAY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINTDISPLAY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::EntryPointDisplay* CreateInstance()
		{
			return ((::Proto::EntryPointDisplay*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINTDISPLAY_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_EntryPointId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINTDISPLAY_GET_ENTRYPOINTID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINTDISPLAY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::EntryPointDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntryPointDisplay*))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINTDISPLAY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINTDISPLAY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINTDISPLAY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINTDISPLAY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::EntryPointDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntryPointDisplay*))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINTDISPLAY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntryPoint*>* get_EntryPointList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntryPoint*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINTDISPLAY_GET_ENTRYPOINTLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINTDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTRYPOINTDISPLAY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
