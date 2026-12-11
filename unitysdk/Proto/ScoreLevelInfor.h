#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/ScoreLevelState.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_SCORELEVELINFOR_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D48C10)
#define PROTO_SCORELEVELINFOR_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D48C20)
#define PROTO_SCORELEVELINFOR_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D48550)
#define PROTO_SCORELEVELINFOR_CLONE_OFFSET UNITYSDK_OFFSET(0x7D48BA0)
#define PROTO_SCORELEVELINFOR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D48E20)
#define PROTO_SCORELEVELINFOR_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D484A0)
#define PROTO_SCORELEVELINFOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D48B40)
#define PROTO_SCORELEVELINFOR_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D485F0)
#define PROTO_SCORELEVELINFOR_GET_LEVELSTATE_OFFSET UNITYSDK_OFFSET(0x7D48900)
#define PROTO_SCORELEVELINFOR_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x7D49000)
#define PROTO_SCORELEVELINFOR_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D48F00)
#define PROTO_SCORELEVELINFOR_GET_TIMETICK_OFFSET UNITYSDK_OFFSET(0x7D485E0)
#define PROTO_SCORELEVELINFOR_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D48910)
#define PROTO_SCORELEVELINFOR_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D48370)
#define PROTO_SCORELEVELINFOR_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D489E0)
#define PROTO_SCORELEVELINFOR_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D48EB0)
#define PROTO_SCORELEVELINFOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D48F60)
#define PROTO_SCORELEVELINFOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D486B0)
#define PROTO_SCORELEVELINFOR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D48F30)
#define PROTO_SCORELEVELINFOR_SET_LEVELSTATE_OFFSET UNITYSDK_OFFSET(0x7D48B80)
#define PROTO_SCORELEVELINFOR_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x7D48B90)
#define PROTO_SCORELEVELINFOR_SET_TIMETICK_OFFSET UNITYSDK_OFFSET(0x7D48360)
#define PROTO_SCORELEVELINFOR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D48B50)
#define PROTO_SCORELEVELINFOR_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D49010)
#define PROTO_SCORELEVELINFOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D48940)
#define PROTO_SCORELEVELINFOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D48AF0)
#define PROTO_SCORELEVELINFOR__CTOR_OFFSET UNITYSDK_OFFSET(0x7D488E0)

namespace Proto
{
	inline static constexpr unsigned int ScoreLevelInfor_TypeDefinitionIndex = 38963;

	class ScoreLevelInfor : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ScoreLevelInfor_TypeDefinitionIndex)->GetStaticField(0x1D050, 2);
		}
		::System::UInt64 timeTick_; // 0x20
		::Proto::ScoreLevelState levelState_; // 0x28
		::System::UInt32 level_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ScoreLevelInfor* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScoreLevelInfor*))((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TimeTick(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR_SET_TIMETICK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::ScoreLevelInfor* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScoreLevelInfor*))((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_TimeTick()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR_GET_TIMETICK_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ScoreLevelState get_LevelState()
		{
			return ((::Proto::ScoreLevelState(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR_GET_LEVELSTATE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ScoreLevelInfor* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScoreLevelInfor*))((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::ScoreLevelInfor*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScoreLevelInfor*&))((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::ScoreLevelInfor* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ScoreLevelInfor*))((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR_TOSTRING_OFFSET))(this);
		}

		::System::Void set_LevelState(::Proto::ScoreLevelState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScoreLevelState))((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR_SET_LEVELSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Level(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ScoreLevelInfor* Clone()
		{
			return ((::Proto::ScoreLevelInfor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::ScoreLevelInfor* CreateInstance()
		{
			return ((::Proto::ScoreLevelInfor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR_GET_LEVEL_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ScoreLevelInfor*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ScoreLevelInfor*&))((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCORELEVELINFOR_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
