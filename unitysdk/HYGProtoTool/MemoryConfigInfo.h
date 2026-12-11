#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class MemoryConfigType; }
namespace HYGProtoTool { class MemoryInitConfig; }
namespace HYGProtoTool { class MemorySpecialFlag; }
namespace System { class String; }

#define HYGPROTOTOOL_MEMORYCONFIGINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80CF690)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80CF270)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x80CE960)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x80D0880)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80CED00)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80CE820)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x80CF210)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x80CF250)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_GET_CONFIGTYPE_OFFSET UNITYSDK_OFFSET(0x80D0140)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80CE700)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_GET_INITCONFIG_OFFSET UNITYSDK_OFFSET(0x80D0990)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_GET_KEY_OFFSET UNITYSDK_OFFSET(0x80D0870)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_GET_MEMORYNAME_OFFSET UNITYSDK_OFFSET(0x80CEC80)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_GET_MODIFIEDBYOTHERS_OFFSET UNITYSDK_OFFSET(0x80CF230)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_GET_OBTAINEDBYOTHERS_OFFSET UNITYSDK_OFFSET(0x80CECF0)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80CFEA0)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_GET_SPECIALFLAG_OFFSET UNITYSDK_OFFSET(0x80CF220)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_GET_TIPS_OFFSET UNITYSDK_OFFSET(0x80CF260)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80CFB90)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80CEF60)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80CF570)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80CEE50)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80CF740)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80D0150)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80CF130)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_SET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x80CECA0)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_SET_CONFIGTYPE_OFFSET UNITYSDK_OFFSET(0x80CFB80)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_SET_INITCONFIG_OFFSET UNITYSDK_OFFSET(0x80CF240)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_SET_KEY_OFFSET UNITYSDK_OFFSET(0x80D09C0)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_SET_MEMORYNAME_OFFSET UNITYSDK_OFFSET(0x80CFAE0)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_SET_MODIFIEDBYOTHERS_OFFSET UNITYSDK_OFFSET(0x80D09B0)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_SET_OBTAINEDBYOTHERS_OFFSET UNITYSDK_OFFSET(0x80CEC90)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_SET_SPECIALFLAG_OFFSET UNITYSDK_OFFSET(0x80D0130)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_SET_TIPS_OFFSET UNITYSDK_OFFSET(0x80CFB30)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80D07C0)
#define HYGPROTOTOOL_MEMORYCONFIGINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x80CFEE0)
#define HYGPROTOTOOL_MEMORYCONFIGINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x80D0060)
#define HYGPROTOTOOL_MEMORYCONFIGINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80CEF30)
#define HYGPROTOTOOL_MEMORYCONFIGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x80CFDE0)
#define HYGPROTOTOOL_MEMORYCONFIGINFO___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80D09A0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryConfigInfo_TypeDefinitionIndex = 40706;

	class MemoryConfigInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryConfigInfo_TypeDefinitionIndex)->GetStaticField(0x124A0, 2);
		}
		::HYGProtoTool::MemorySpecialFlag* specialFlag_; // 0x20
		::HYGProtoTool::MemoryInitConfig* initConfig_; // 0x28
		::HYGProtoTool::MemoryConfigType* configType_; // 0x30
		::System::String* tips_; // 0x38
		::System::String* memoryName_; // 0x40
		::System::String* category_; // 0x48
		::System::Boolean modifiedByOthers_; // 0x50
		::System::Boolean obtainedByOthers_; // 0x51
		::System::Byte _padding0[0x6];
		::System::UInt64 key_; // 0x58

		::System::Void _ctor(::HYGProtoTool::MemoryConfigInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryConfigInfo*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::MemoryConfigInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryConfigInfo*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_MemoryName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_GET_MEMORYNAME_OFFSET))(this);
		}

		::System::Void set_ObtainedByOthers(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_SET_OBTAINEDBYOTHERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Category(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_SET_CATEGORY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_ObtainedByOthers()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_GET_OBTAINEDBYOTHERS_OFFSET))(this);
		}

		static ::HYGProtoTool::MemoryConfigInfo* CreateInstance()
		{
			return ((::HYGProtoTool::MemoryConfigInfo*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::MemoryConfigInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::MemoryConfigInfo*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::MemorySpecialFlag* get_SpecialFlag()
		{
			return ((::HYGProtoTool::MemorySpecialFlag*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_GET_SPECIALFLAG_OFFSET))(this);
		}

		::System::Boolean get_ModifiedByOthers()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_GET_MODIFIEDBYOTHERS_OFFSET))(this);
		}

		::System::Void set_InitConfig(::HYGProtoTool::MemoryInitConfig* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryInitConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_SET_INITCONFIG_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::MemoryConfigInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::MemoryConfigInfo*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* get_Category()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_GET_CATEGORY_OFFSET))(this);
		}

		::System::String* get_Tips()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_GET_TIPS_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::MemoryConfigInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryConfigInfo*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ConfigType(::HYGProtoTool::MemoryConfigType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryConfigType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_SET_CONFIGTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::MemoryConfigInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryConfigInfo*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SpecialFlag(::HYGProtoTool::MemorySpecialFlag* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemorySpecialFlag*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_SET_SPECIALFLAG_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::MemoryConfigType* get_ConfigType()
		{
			return ((::HYGProtoTool::MemoryConfigType*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_GET_CONFIGTYPE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_Key()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_GET_KEY_OFFSET))(this);
		}

		::HYGProtoTool::MemoryConfigInfo* Clone()
		{
			return ((::HYGProtoTool::MemoryConfigInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_CLONE_OFFSET))(this);
		}

		::HYGProtoTool::MemoryInitConfig* get_InitConfig()
		{
			return ((::HYGProtoTool::MemoryInitConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_GET_INITCONFIG_OFFSET))(this);
		}

		::System::Void set_MemoryName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_SET_MEMORYNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Tips(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_SET_TIPS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ModifiedByOthers(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_SET_MODIFIEDBYOTHERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Key(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYCONFIGINFO_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
