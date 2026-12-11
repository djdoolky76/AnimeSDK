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
namespace Proto { class CodexPlantEntityTime; }
namespace System { class String; }

#define PROTO_CODEXFLOWERITEMDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FD1A70)
#define PROTO_CODEXFLOWERITEMDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FD25A0)
#define PROTO_CODEXFLOWERITEMDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FD2370)
#define PROTO_CODEXFLOWERITEMDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6FD1DA0)
#define PROTO_CODEXFLOWERITEMDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FD2A30)
#define PROTO_CODEXFLOWERITEMDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FD26D0)
#define PROTO_CODEXFLOWERITEMDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FD2580)
#define PROTO_CODEXFLOWERITEMDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FD2200)
#define PROTO_CODEXFLOWERITEMDATA_GET_FIRSTSEEDOBTAINEDTIME_OFFSET UNITYSDK_OFFSET(0x6FD26B0)
#define PROTO_CODEXFLOWERITEMDATA_GET_ISCROSSBREEDING_OFFSET UNITYSDK_OFFSET(0x6FD2590)
#define PROTO_CODEXFLOWERITEMDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FD2A00)
#define PROTO_CODEXFLOWERITEMDATA_GET_SEEDITEMID_OFFSET UNITYSDK_OFFSET(0x6FD1D60)
#define PROTO_CODEXFLOWERITEMDATA_GET_STAGEPLANTTIMES_OFFSET UNITYSDK_OFFSET(0x6FD2320)
#define PROTO_CODEXFLOWERITEMDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FD1CD0)
#define PROTO_CODEXFLOWERITEMDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FD1A80)
#define PROTO_CODEXFLOWERITEMDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FD1DF0)
#define PROTO_CODEXFLOWERITEMDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FD2330)
#define PROTO_CODEXFLOWERITEMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FD1BB0)
#define PROTO_CODEXFLOWERITEMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FD1F70)
#define PROTO_CODEXFLOWERITEMDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FD21D0)
#define PROTO_CODEXFLOWERITEMDATA_SET_FIRSTSEEDOBTAINEDTIME_OFFSET UNITYSDK_OFFSET(0x6FD26C0)
#define PROTO_CODEXFLOWERITEMDATA_SET_ISCROSSBREEDING_OFFSET UNITYSDK_OFFSET(0x6FD29C0)
#define PROTO_CODEXFLOWERITEMDATA_SET_SEEDITEMID_OFFSET UNITYSDK_OFFSET(0x6FD29B0)
#define PROTO_CODEXFLOWERITEMDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FD1D70)
#define PROTO_CODEXFLOWERITEMDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FD29D0)
#define PROTO_CODEXFLOWERITEMDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FD28C0)
#define PROTO_CODEXFLOWERITEMDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FD24D0)
#define PROTO_CODEXFLOWERITEMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6FD1E40)

namespace Proto
{
	inline static constexpr unsigned int CodexFlowerItemData_TypeDefinitionIndex = 35242;

	class CodexFlowerItemData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::CodexPlantEntityTime*>** StaticGet__repeated_stagePlantTimes_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CodexPlantEntityTime*>**)Il2CppClass::FromTypeDefinitionIndex(CodexFlowerItemData_TypeDefinitionIndex)->GetStaticField(0x1B4D0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexFlowerItemData_TypeDefinitionIndex)->GetStaticField(0x1B4D8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexPlantEntityTime*>* stagePlantTimes_; // 0x20
		::System::UInt32 seedItemId_; // 0x28
		::System::Boolean isCrossbreeding_; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Int64 firstSeedObtainedTime_; // 0x30

		::System::Void _ctor(::Proto::CodexFlowerItemData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexFlowerItemData*))((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::CodexFlowerItemData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexFlowerItemData*))((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SeedItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA_GET_SEEDITEMID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA_TOSTRING_OFFSET))(this);
		}

		::Proto::CodexFlowerItemData* Clone()
		{
			return ((::Proto::CodexFlowerItemData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexPlantEntityTime*>* get_StagePlantTimes()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexPlantEntityTime*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA_GET_STAGEPLANTTIMES_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexFlowerItemData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexFlowerItemData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::CodexFlowerItemData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexFlowerItemData*))((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsCrossbreeding()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA_GET_ISCROSSBREEDING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int64 get_FirstSeedObtainedTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA_GET_FIRSTSEEDOBTAINEDTIME_OFFSET))(this);
		}

		::System::Void set_FirstSeedObtainedTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA_SET_FIRSTSEEDOBTAINEDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::CodexFlowerItemData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexFlowerItemData*))((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SeedItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA_SET_SEEDITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsCrossbreeding(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA_SET_ISCROSSBREEDING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::CodexFlowerItemData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexFlowerItemData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::CodexFlowerItemData* CreateInstance()
		{
			return ((::Proto::CodexFlowerItemData*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXFLOWERITEMDATA_CREATEINSTANCE_OFFSET))();
		}
	};
}
