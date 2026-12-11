#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/StarCrystalLevel_ExtraOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_STARCRYSTALLEVEL_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A7BE10)
#define PROTO_STARCRYSTALLEVEL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A7BE90)
#define PROTO_STARCRYSTALLEVEL_CLEAREXTRA_OFFSET UNITYSDK_OFFSET(0x6A7BE80)
#define PROTO_STARCRYSTALLEVEL_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A7B970)
#define PROTO_STARCRYSTALLEVEL_CLONE_OFFSET UNITYSDK_OFFSET(0x6A7BB30)
#define PROTO_STARCRYSTALLEVEL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A7C330)
#define PROTO_STARCRYSTALLEVEL_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A7B8A0)
#define PROTO_STARCRYSTALLEVEL_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A7BE70)
#define PROTO_STARCRYSTALLEVEL_GET_CRYSTALLEVEL_OFFSET UNITYSDK_OFFSET(0x6A7BDA0)
#define PROTO_STARCRYSTALLEVEL_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A7C210)
#define PROTO_STARCRYSTALLEVEL_GET_ENDCRYSTALNUM_OFFSET UNITYSDK_OFFSET(0x6A7BDB0)
#define PROTO_STARCRYSTALLEVEL_GET_EXTRACASE_OFFSET UNITYSDK_OFFSET(0x6A7BDD0)
#define PROTO_STARCRYSTALLEVEL_GET_NEXTLEVELGAP_OFFSET UNITYSDK_OFFSET(0x6A7BA80)
#define PROTO_STARCRYSTALLEVEL_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A7C0A0)
#define PROTO_STARCRYSTALLEVEL_GET_STARTCRYSTALNUM_OFFSET UNITYSDK_OFFSET(0x6A7BA10)
#define PROTO_STARCRYSTALLEVEL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A7C0E0)
#define PROTO_STARCRYSTALLEVEL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A7BA20)
#define PROTO_STARCRYSTALLEVEL_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A7BC00)
#define PROTO_STARCRYSTALLEVEL_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A7BE20)
#define PROTO_STARCRYSTALLEVEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A7B790)
#define PROTO_STARCRYSTALLEVEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A7C400)
#define PROTO_STARCRYSTALLEVEL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A7C700)
#define PROTO_STARCRYSTALLEVEL_SET_CRYSTALLEVEL_OFFSET UNITYSDK_OFFSET(0x6A7BDC0)
#define PROTO_STARCRYSTALLEVEL_SET_ENDCRYSTALNUM_OFFSET UNITYSDK_OFFSET(0x6A7B780)
#define PROTO_STARCRYSTALLEVEL_SET_NEXTLEVELGAP_OFFSET UNITYSDK_OFFSET(0x6A7B870)
#define PROTO_STARCRYSTALLEVEL_SET_STARTCRYSTALNUM_OFFSET UNITYSDK_OFFSET(0x6A7C840)
#define PROTO_STARCRYSTALLEVEL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A7C740)
#define PROTO_STARCRYSTALLEVEL_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A7BDE0)
#define PROTO_STARCRYSTALLEVEL__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A7C770)
#define PROTO_STARCRYSTALLEVEL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A7BD20)
#define PROTO_STARCRYSTALLEVEL__CTOR_OFFSET UNITYSDK_OFFSET(0x6A7C3E0)

namespace Proto
{
	inline static constexpr unsigned int StarCrystalLevel_TypeDefinitionIndex = 33105;

	class StarCrystalLevel : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarCrystalLevel_TypeDefinitionIndex)->GetStaticField(0x18F30, 2);
		}
		::System::Object* extra_; // 0x20
		::System::UInt32 startCrystalNum_; // 0x28
		::Proto::StarCrystalLevel_ExtraOneofCase extraCase_; // 0x2C
		::System::UInt32 crystalLevel_; // 0x30
		::System::UInt32 endCrystalNum_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StarCrystalLevel* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarCrystalLevel*))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL__CCTOR_OFFSET))();
		}

		::System::Void set_EndCrystalNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_SET_ENDCRYSTALNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::StarCrystalLevel* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarCrystalLevel*))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_StartCrystalNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_GET_STARTCRYSTALNUM_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::StarCrystalLevel* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarCrystalLevel*))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StarCrystalLevel* Clone()
		{
			return ((::Proto::StarCrystalLevel*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_CrystalLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_GET_CRYSTALLEVEL_OFFSET))(this);
		}

		::System::UInt32 get_EndCrystalNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_GET_ENDCRYSTALNUM_OFFSET))(this);
		}

		::System::Void set_CrystalLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_SET_CRYSTALLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::StarCrystalLevel_ExtraOneofCase get_ExtraCase()
		{
			return ((::Proto::StarCrystalLevel_ExtraOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_GET_EXTRACASE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::StarCrystalLevel*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarCrystalLevel*&))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::StarCrystalLevel* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarCrystalLevel*))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void ClearExtra()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_CLEAREXTRA_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NextLevelGap(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_SET_NEXTLEVELGAP_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::StarCrystalLevel* CreateInstance()
		{
			return ((::Proto::StarCrystalLevel*(*)())((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StarCrystalLevel*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarCrystalLevel*&))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_StartCrystalNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_SET_STARTCRYSTALNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NextLevelGap()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARCRYSTALLEVEL_GET_NEXTLEVELGAP_OFFSET))(this);
		}
	};
}
