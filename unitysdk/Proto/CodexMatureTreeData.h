#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CodexMatureTreeData_FruitOptOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CodexMatureTreeFruitDetail; }
namespace Proto { class CodexMatureTreeSeasonUnlockTime; }
namespace Proto { class CodexMatureTreeStageTime; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_CODEXMATURETREEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x697B660)
#define PROTO_CODEXMATURETREEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x697B820)
#define PROTO_CODEXMATURETREEDATA_CLEARFRUITOPT_OFFSET UNITYSDK_OFFSET(0x697BBA0)
#define PROTO_CODEXMATURETREEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x697C050)
#define PROTO_CODEXMATURETREEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x697B680)
#define PROTO_CODEXMATURETREEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x697BB00)
#define PROTO_CODEXMATURETREEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x697BC00)
#define PROTO_CODEXMATURETREEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x697B300)
#define PROTO_CODEXMATURETREEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x697B9E0)
#define PROTO_CODEXMATURETREEDATA_GET_FIRSTSEEDOBTAINEDTIME_OFFSET UNITYSDK_OFFSET(0x697CA40)
#define PROTO_CODEXMATURETREEDATA_GET_FRUITDETAIL_OFFSET UNITYSDK_OFFSET(0x697B600)
#define PROTO_CODEXMATURETREEDATA_GET_FRUITOPTCASE_OFFSET UNITYSDK_OFFSET(0x697B810)
#define PROTO_CODEXMATURETREEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x697B9B0)
#define PROTO_CODEXMATURETREEDATA_GET_SEASONUNLOCKTIMES_OFFSET UNITYSDK_OFFSET(0x697CA30)
#define PROTO_CODEXMATURETREEDATA_GET_SEEDITEMID_OFFSET UNITYSDK_OFFSET(0x697BBE0)
#define PROTO_CODEXMATURETREEDATA_GET_STAGETIMES_OFFSET UNITYSDK_OFFSET(0x697BBF0)
#define PROTO_CODEXMATURETREEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x697C840)
#define PROTO_CODEXMATURETREEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x697C710)
#define PROTO_CODEXMATURETREEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x697B6D0)
#define PROTO_CODEXMATURETREEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x697BB60)
#define PROTO_CODEXMATURETREEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x697B330)
#define PROTO_CODEXMATURETREEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x697C440)
#define PROTO_CODEXMATURETREEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x697CA50)
#define PROTO_CODEXMATURETREEDATA_SET_FIRSTSEEDOBTAINEDTIME_OFFSET UNITYSDK_OFFSET(0x697B800)
#define PROTO_CODEXMATURETREEDATA_SET_FRUITDETAIL_OFFSET UNITYSDK_OFFSET(0x697B310)
#define PROTO_CODEXMATURETREEDATA_SET_SEEDITEMID_OFFSET UNITYSDK_OFFSET(0x697B670)
#define PROTO_CODEXMATURETREEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x697BBB0)
#define PROTO_CODEXMATURETREEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x697B630)
#define PROTO_CODEXMATURETREEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x697C2B0)
#define PROTO_CODEXMATURETREEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x697B720)
#define PROTO_CODEXMATURETREEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x697B190)

namespace Proto
{
	inline static constexpr unsigned int CodexMatureTreeData_TypeDefinitionIndex = 32434;

	class CodexMatureTreeData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::CodexMatureTreeStageTime*>** StaticGet__repeated_stageTimes_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CodexMatureTreeStageTime*>**)Il2CppClass::FromTypeDefinitionIndex(CodexMatureTreeData_TypeDefinitionIndex)->GetStaticField(0x18250, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CodexMatureTreeSeasonUnlockTime*>** StaticGet__repeated_seasonUnlockTimes_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CodexMatureTreeSeasonUnlockTime*>**)Il2CppClass::FromTypeDefinitionIndex(CodexMatureTreeData_TypeDefinitionIndex)->GetStaticField(0x18258, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexMatureTreeData_TypeDefinitionIndex)->GetStaticField(0x18260, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexMatureTreeSeasonUnlockTime*>* seasonUnlockTimes_; // 0x20
		::System::Object* fruitOpt_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexMatureTreeStageTime*>* stageTimes_; // 0x30
		::System::Int64 firstSeedObtainedTime_; // 0x38
		::Proto::CodexMatureTreeData_FruitOptOneofCase fruitOptCase_; // 0x40
		::System::UInt32 seedItemId_; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CodexMatureTreeData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexMatureTreeData*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::CodexMatureTreeData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexMatureTreeData*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FruitDetail(::Proto::CodexMatureTreeFruitDetail* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexMatureTreeFruitDetail*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_SET_FRUITDETAIL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SeedItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_SET_SEEDITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CodexMatureTreeData* Clone()
		{
			return ((::Proto::CodexMatureTreeData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_FirstSeedObtainedTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_SET_FIRSTSEEDOBTAINEDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CodexMatureTreeData_FruitOptOneofCase get_FruitOptCase()
		{
			return ((::Proto::CodexMatureTreeData_FruitOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_GET_FRUITOPTCASE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::CodexMatureTreeData* CreateInstance()
		{
			return ((::Proto::CodexMatureTreeData*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void ClearFruitOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_CLEARFRUITOPT_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_SeedItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_GET_SEEDITEMID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexMatureTreeStageTime*>* get_StageTimes()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexMatureTreeStageTime*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_GET_STAGETIMES_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CodexMatureTreeData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexMatureTreeData*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::CodexMatureTreeData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexMatureTreeData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CodexMatureTreeFruitDetail* get_FruitDetail()
		{
			return ((::Proto::CodexMatureTreeFruitDetail*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_GET_FRUITDETAIL_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexMatureTreeData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexMatureTreeData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::CodexMatureTreeData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexMatureTreeData*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexMatureTreeSeasonUnlockTime*>* get_SeasonUnlockTimes()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexMatureTreeSeasonUnlockTime*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_GET_SEASONUNLOCKTIMES_OFFSET))(this);
		}

		::System::Int64 get_FirstSeedObtainedTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_GET_FIRSTSEEDOBTAINEDTIME_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
