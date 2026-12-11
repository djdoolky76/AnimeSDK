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

#define PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67BEFC0)
#define PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67BEB20)
#define PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x67BE5C0)
#define PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x67BE780)
#define PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67BEC70)
#define PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67BEEA0)
#define PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x67BF070)
#define PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67BED50)
#define PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_GET_LUCABOTTLELIMIT_OFFSET UNITYSDK_OFFSET(0x67BF0E0)
#define PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_GET_OBTAINEDLUCABOTTLECOUNT_OFFSET UNITYSDK_OFFSET(0x67BED40)
#define PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67BF080)
#define PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67BF050)
#define PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67BE650)
#define PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67BE810)
#define PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67BEC20)
#define PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67BEFD0)
#define PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67BE970)
#define PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67BEF50)
#define PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_SET_LUCABOTTLELIMIT_OFFSET UNITYSDK_OFFSET(0x67BF0C0)
#define PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_SET_OBTAINEDLUCABOTTLECOUNT_OFFSET UNITYSDK_OFFSET(0x67BF0D0)
#define PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67BEE70)
#define PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x67BEF90)
#define PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x67BE4F0)
#define PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67BED20)
#define PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x67BE920)

namespace Proto
{
	inline static constexpr unsigned int PlanetTreeLucaBottleUpdateNotify_TypeDefinitionIndex = 26509;

	class PlanetTreeLucaBottleUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlanetTreeLucaBottleUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x17320, 2);
		}
		::System::UInt32 lucaBottleLimit_; // 0x20
		::System::UInt32 obtainedLucaBottleCount_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PlanetTreeLucaBottleUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlanetTreeLucaBottleUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PlanetTreeLucaBottleUpdateNotify* Clone()
		{
			return ((::Proto::PlanetTreeLucaBottleUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlanetTreeLucaBottleUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlanetTreeLucaBottleUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::PlanetTreeLucaBottleUpdateNotify* CreateInstance()
		{
			return ((::Proto::PlanetTreeLucaBottleUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_ObtainedLucaBottleCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_GET_OBTAINEDLUCABOTTLECOUNT_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlanetTreeLucaBottleUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlanetTreeLucaBottleUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::PlanetTreeLucaBottleUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlanetTreeLucaBottleUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::PlanetTreeLucaBottleUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlanetTreeLucaBottleUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_LucaBottleLimit(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_SET_LUCABOTTLELIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PlanetTreeLucaBottleUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlanetTreeLucaBottleUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ObtainedLucaBottleCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_SET_OBTAINEDLUCABOTTLECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_LucaBottleLimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREELUCABOTTLEUPDATENOTIFY_GET_LUCABOTTLELIMIT_OFFSET))(this);
		}
	};
}
