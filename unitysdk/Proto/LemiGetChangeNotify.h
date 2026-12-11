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

#define PROTO_LEMIGETCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C27480)
#define PROTO_LEMIGETCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C26F70)
#define PROTO_LEMIGETCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C26EE0)
#define PROTO_LEMIGETCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7C26FF0)
#define PROTO_LEMIGETCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C27490)
#define PROTO_LEMIGETCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C26D10)
#define PROTO_LEMIGETCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C27250)
#define PROTO_LEMIGETCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C275E0)
#define PROTO_LEMIGETCHANGENOTIFY_GET_LEMIGET_OFFSET UNITYSDK_OFFSET(0x7C27220)
#define PROTO_LEMIGETCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C27390)
#define PROTO_LEMIGETCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C27260)
#define PROTO_LEMIGETCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C26DC0)
#define PROTO_LEMIGETCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C26C10)
#define PROTO_LEMIGETCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C273D0)
#define PROTO_LEMIGETCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C27420)
#define PROTO_LEMIGETCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C26DD0)
#define PROTO_LEMIGETCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C275A0)
#define PROTO_LEMIGETCHANGENOTIFY_SET_LEMIGET_OFFSET UNITYSDK_OFFSET(0x7C26DB0)
#define PROTO_LEMIGETCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C27570)
#define PROTO_LEMIGETCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C27540)
#define PROTO_LEMIGETCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C27150)
#define PROTO_LEMIGETCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C27230)
#define PROTO_LEMIGETCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7C27110)

namespace Proto
{
	inline static constexpr unsigned int LemiGetChangeNotify_TypeDefinitionIndex = 38313;

	class LemiGetChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LemiGetChangeNotify_TypeDefinitionIndex)->GetStaticField(0x146C8, 2);
		}
		::System::UInt32 lemiGet_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LEMIGETCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::LemiGetChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LemiGetChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_LEMIGETCHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEMIGETCHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LemiGetChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LemiGetChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_LEMIGETCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_LemiGet(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LEMIGETCHANGENOTIFY_SET_LEMIGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::LemiGetChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LemiGetChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_LEMIGETCHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LEMIGETCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LEMIGETCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEMIGETCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::LemiGetChangeNotify* Clone()
		{
			return ((::Proto::LemiGetChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEMIGETCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_LemiGet()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEMIGETCHANGENOTIFY_GET_LEMIGET_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LemiGetChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LemiGetChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_LEMIGETCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LEMIGETCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LEMIGETCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::LemiGetChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LemiGetChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_LEMIGETCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LEMIGETCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LEMIGETCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::LemiGetChangeNotify* CreateInstance()
		{
			return ((::Proto::LemiGetChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_LEMIGETCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LEMIGETCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEMIGETCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LemiGetChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LemiGetChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_LEMIGETCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LEMIGETCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LEMIGETCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
