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
namespace Proto { class PlatformTaskDisplay; }
namespace System { class String; }

#define PROTO_PLATFORMTASKCOMPONENTDISPLAY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D028D0)
#define PROTO_PLATFORMTASKCOMPONENTDISPLAY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D03010)
#define PROTO_PLATFORMTASKCOMPONENTDISPLAY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D02750)
#define PROTO_PLATFORMTASKCOMPONENTDISPLAY_CLONE_OFFSET UNITYSDK_OFFSET(0x7D031C0)
#define PROTO_PLATFORMTASKCOMPONENTDISPLAY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D02BF0)
#define PROTO_PLATFORMTASKCOMPONENTDISPLAY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D02380)
#define PROTO_PLATFORMTASKCOMPONENTDISPLAY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D02E50)
#define PROTO_PLATFORMTASKCOMPONENTDISPLAY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D02910)
#define PROTO_PLATFORMTASKCOMPONENTDISPLAY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D02A80)
#define PROTO_PLATFORMTASKCOMPONENTDISPLAY_GET_TASKS_OFFSET UNITYSDK_OFFSET(0x7D02370)
#define PROTO_PLATFORMTASKCOMPONENTDISPLAY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D02EE0)
#define PROTO_PLATFORMTASKCOMPONENTDISPLAY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D02AC0)
#define PROTO_PLATFORMTASKCOMPONENTDISPLAY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D03250)
#define PROTO_PLATFORMTASKCOMPONENTDISPLAY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D02A30)
#define PROTO_PLATFORMTASKCOMPONENTDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D02F50)
#define PROTO_PLATFORMTASKCOMPONENTDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D02E60)
#define PROTO_PLATFORMTASKCOMPONENTDISPLAY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D033F0)
#define PROTO_PLATFORMTASKCOMPONENTDISPLAY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D028E0)
#define PROTO_PLATFORMTASKCOMPONENTDISPLAY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D028A0)
#define PROTO_PLATFORMTASKCOMPONENTDISPLAY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D032C0)
#define PROTO_PLATFORMTASKCOMPONENTDISPLAY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D03080)
#define PROTO_PLATFORMTASKCOMPONENTDISPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0x7D02D80)

namespace Proto
{
	inline static constexpr unsigned int PlatformTaskComponentDisplay_TypeDefinitionIndex = 38778;

	class PlatformTaskComponentDisplay : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlatformTaskDisplay*>** StaticGet__repeated_tasks_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlatformTaskDisplay*>**)Il2CppClass::FromTypeDefinitionIndex(PlatformTaskComponentDisplay_TypeDefinitionIndex)->GetStaticField(0x1C1A0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlatformTaskComponentDisplay_TypeDefinitionIndex)->GetStaticField(0x1C1A8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlatformTaskDisplay*>* tasks_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKCOMPONENTDISPLAY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlatformTaskComponentDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformTaskComponentDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKCOMPONENTDISPLAY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKCOMPONENTDISPLAY__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlatformTaskDisplay*>* get_Tasks()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlatformTaskDisplay*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKCOMPONENTDISPLAY_GET_TASKS_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlatformTaskComponentDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformTaskComponentDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKCOMPONENTDISPLAY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKCOMPONENTDISPLAY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKCOMPONENTDISPLAY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKCOMPONENTDISPLAY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKCOMPONENTDISPLAY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlatformTaskComponentDisplay*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlatformTaskComponentDisplay*&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKCOMPONENTDISPLAY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKCOMPONENTDISPLAY_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKCOMPONENTDISPLAY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKCOMPONENTDISPLAY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::PlatformTaskComponentDisplay* CreateInstance()
		{
			return ((::Proto::PlatformTaskComponentDisplay*(*)())((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKCOMPONENTDISPLAY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PlatformTaskComponentDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlatformTaskComponentDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKCOMPONENTDISPLAY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKCOMPONENTDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::PlatformTaskComponentDisplay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformTaskComponentDisplay*))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKCOMPONENTDISPLAY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKCOMPONENTDISPLAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKCOMPONENTDISPLAY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::PlatformTaskComponentDisplay* Clone()
		{
			return ((::Proto::PlatformTaskComponentDisplay*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKCOMPONENTDISPLAY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlatformTaskComponentDisplay*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlatformTaskComponentDisplay*&))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKCOMPONENTDISPLAY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLATFORMTASKCOMPONENTDISPLAY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
