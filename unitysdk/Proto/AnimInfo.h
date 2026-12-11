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

#define PROTO_ANIMINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CBDB20)
#define PROTO_ANIMINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CBE210)
#define PROTO_ANIMINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CBD880)
#define PROTO_ANIMINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6CBDEC0)
#define PROTO_ANIMINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CBDC00)
#define PROTO_ANIMINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CBDA50)
#define PROTO_ANIMINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CBDEA0)
#define PROTO_ANIMINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CBDD20)
#define PROTO_ANIMINFO_GET_FADEDURATION_OFFSET UNITYSDK_OFFSET(0x6CBDE30)
#define PROTO_ANIMINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CBE430)
#define PROTO_ANIMINFO_GET_PLAYSPEED_OFFSET UNITYSDK_OFFSET(0x6CBDE50)
#define PROTO_ANIMINFO_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x6CBE420)
#define PROTO_ANIMINFO_GET_STATEHASH_OFFSET UNITYSDK_OFFSET(0x6CBD910)
#define PROTO_ANIMINFO_GET_TONORMALIZEDTIME_OFFSET UNITYSDK_OFFSET(0x6CBDFE0)
#define PROTO_ANIMINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CBE0E0)
#define PROTO_ANIMINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CBE030)
#define PROTO_ANIMINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CBD920)
#define PROTO_ANIMINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CBDCB0)
#define PROTO_ANIMINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CBDB30)
#define PROTO_ANIMINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CBD350)
#define PROTO_ANIMINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CBDE60)
#define PROTO_ANIMINFO_SET_FADEDURATION_OFFSET UNITYSDK_OFFSET(0x6CBDE40)
#define PROTO_ANIMINFO_SET_PLAYSPEED_OFFSET UNITYSDK_OFFSET(0x6CBE090)
#define PROTO_ANIMINFO_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x6CBE0A0)
#define PROTO_ANIMINFO_SET_STATEHASH_OFFSET UNITYSDK_OFFSET(0x6CBDEB0)
#define PROTO_ANIMINFO_SET_TONORMALIZEDTIME_OFFSET UNITYSDK_OFFSET(0x6CBE020)
#define PROTO_ANIMINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CBDFF0)
#define PROTO_ANIMINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CBE0B0)
#define PROTO_ANIMINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CBE350)
#define PROTO_ANIMINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CBDF70)
#define PROTO_ANIMINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6CBDD00)

namespace Proto
{
	inline static constexpr unsigned int AnimInfo_TypeDefinitionIndex = 34191;

	class AnimInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AnimInfo_TypeDefinitionIndex)->GetStaticField(0x1A600, 2);
		}
		::System::Single tonormalizedtime_; // 0x20
		::System::Int32 statehash_; // 0x24
		::System::Single fadeduration_; // 0x28
		::System::Single playspeed_; // 0x2C
		::System::Int32 priority_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AnimInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AnimInfo*))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ANIMINFO__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Statehash()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_GET_STATEHASH_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AnimInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AnimInfo*&))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::AnimInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AnimInfo*))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::AnimInfo* CreateInstance()
		{
			return ((::Proto::AnimInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Single get_Fadeduration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_GET_FADEDURATION_OFFSET))(this);
		}

		::System::Void set_Fadeduration(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_SET_FADEDURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Playspeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_GET_PLAYSPEED_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AnimInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AnimInfo*))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Statehash(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_SET_STATEHASH_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::AnimInfo* Clone()
		{
			return ((::Proto::AnimInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AnimInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AnimInfo*&))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Single get_Tonormalizedtime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_GET_TONORMALIZEDTIME_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Tonormalizedtime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_SET_TONORMALIZEDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::AnimInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AnimInfo*))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Playspeed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_SET_PLAYSPEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Priority(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_SET_PRIORITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_GET_PRIORITY_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ANIMINFO_GET_PARSER_OFFSET))();
		}
	};
}
