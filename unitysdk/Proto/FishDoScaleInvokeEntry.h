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

#define PROTO_FISHDOSCALEINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81F09E0)
#define PROTO_FISHDOSCALEINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81F0280)
#define PROTO_FISHDOSCALEINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x81F01D0)
#define PROTO_FISHDOSCALEINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x81F0A00)
#define PROTO_FISHDOSCALEINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81F0900)
#define PROTO_FISHDOSCALEINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81F0110)
#define PROTO_FISHDOSCALEINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x81F0270)
#define PROTO_FISHDOSCALEINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81F0350)
#define PROTO_FISHDOSCALEINVOKEENTRY_GET_FROMSIZE_OFFSET UNITYSDK_OFFSET(0x81F0E00)
#define PROTO_FISHDOSCALEINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81F0E50)
#define PROTO_FISHDOSCALEINVOKEENTRY_GET_TIME_OFFSET UNITYSDK_OFFSET(0x81F08F0)
#define PROTO_FISHDOSCALEINVOKEENTRY_GET_TOSIZE_OFFSET UNITYSDK_OFFSET(0x81F09D0)
#define PROTO_FISHDOSCALEINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81F0C30)
#define PROTO_FISHDOSCALEINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81F02C0)
#define PROTO_FISHDOSCALEINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81F0480)
#define PROTO_FISHDOSCALEINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81F0300)
#define PROTO_FISHDOSCALEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81F0D60)
#define PROTO_FISHDOSCALEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81F05B0)
#define PROTO_FISHDOSCALEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81F0E10)
#define PROTO_FISHDOSCALEINVOKEENTRY_SET_FROMSIZE_OFFSET UNITYSDK_OFFSET(0x81F0470)
#define PROTO_FISHDOSCALEINVOKEENTRY_SET_TIME_OFFSET UNITYSDK_OFFSET(0x81F05A0)
#define PROTO_FISHDOSCALEINVOKEENTRY_SET_TOSIZE_OFFSET UNITYSDK_OFFSET(0x81F09F0)
#define PROTO_FISHDOSCALEINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81F0BD0)
#define PROTO_FISHDOSCALEINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x81F0C00)
#define PROTO_FISHDOSCALEINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x81F0B00)
#define PROTO_FISHDOSCALEINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81F0AA0)
#define PROTO_FISHDOSCALEINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x81F09B0)

namespace Proto
{
	inline static constexpr unsigned int FishDoScaleInvokeEntry_TypeDefinitionIndex = 28245;

	class FishDoScaleInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FishDoScaleInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x12070, 2);
		}
		::System::Single time_; // 0x20
		::System::Single toSize_; // 0x24
		::System::Single fromSize_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FishDoScaleInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FishDoScaleInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::FishDoScaleInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FishDoScaleInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::FishDoScaleInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FishDoScaleInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::FishDoScaleInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FishDoScaleInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::FishDoScaleInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FishDoScaleInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_FromSize(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY_SET_FROMSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::FishDoScaleInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FishDoScaleInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Time(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY_SET_TIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Single get_Time()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY_GET_TIME_OFFSET))(this);
		}

		static ::Proto::FishDoScaleInvokeEntry* CreateInstance()
		{
			return ((::Proto::FishDoScaleInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		::System::Single get_ToSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY_GET_TOSIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ToSize(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY_SET_TOSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::FishDoScaleInvokeEntry* Clone()
		{
			return ((::Proto::FishDoScaleInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Single get_FromSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY_GET_FROMSIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FISHDOSCALEINVOKEENTRY_GET_PARSER_OFFSET))();
		}
	};
}
