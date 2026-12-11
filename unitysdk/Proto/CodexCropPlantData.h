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

#define PROTO_CODEXCROPPLANTDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80D1040)
#define PROTO_CODEXCROPPLANTDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80D0CF0)
#define PROTO_CODEXCROPPLANTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x80D0E80)
#define PROTO_CODEXCROPPLANTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x80D1D50)
#define PROTO_CODEXCROPPLANTDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80D1C40)
#define PROTO_CODEXCROPPLANTDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80D1340)
#define PROTO_CODEXCROPPLANTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x80D1240)
#define PROTO_CODEXCROPPLANTDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80D0BD0)
#define PROTO_CODEXCROPPLANTDATA_GET_FIRSTSEEDOBTAINEDTIME_OFFSET UNITYSDK_OFFSET(0x80D1090)
#define PROTO_CODEXCROPPLANTDATA_GET_FRUITPLANTFIRSTTIME_OFFSET UNITYSDK_OFFSET(0x80D1DA0)
#define PROTO_CODEXCROPPLANTDATA_GET_HARVESTEDFRUITCOUNT_OFFSET UNITYSDK_OFFSET(0x80D0FF0)
#define PROTO_CODEXCROPPLANTDATA_GET_LASTRANK3OBTAINTIME_OFFSET UNITYSDK_OFFSET(0x80D1180)
#define PROTO_CODEXCROPPLANTDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80D1060)
#define PROTO_CODEXCROPPLANTDATA_GET_SEEDITEMID_OFFSET UNITYSDK_OFFSET(0x80D1DF0)
#define PROTO_CODEXCROPPLANTDATA_GET_STAGESEEDLINGTIMES_OFFSET UNITYSDK_OFFSET(0x80D1C30)
#define PROTO_CODEXCROPPLANTDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80D10A0)
#define PROTO_CODEXCROPPLANTDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80D0A70)
#define PROTO_CODEXCROPPLANTDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80D1AA0)
#define PROTO_CODEXCROPPLANTDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80D1000)
#define PROTO_CODEXCROPPLANTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80D18F0)
#define PROTO_CODEXCROPPLANTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80D1540)
#define PROTO_CODEXCROPPLANTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80D0BA0)
#define PROTO_CODEXCROPPLANTDATA_SET_FIRSTSEEDOBTAINEDTIME_OFFSET UNITYSDK_OFFSET(0x80D1DE0)
#define PROTO_CODEXCROPPLANTDATA_SET_FRUITPLANTFIRSTTIME_OFFSET UNITYSDK_OFFSET(0x80D0FE0)
#define PROTO_CODEXCROPPLANTDATA_SET_HARVESTEDFRUITCOUNT_OFFSET UNITYSDK_OFFSET(0x80D1050)
#define PROTO_CODEXCROPPLANTDATA_SET_LASTRANK3OBTAINTIME_OFFSET UNITYSDK_OFFSET(0x80D0A60)
#define PROTO_CODEXCROPPLANTDATA_SET_SEEDITEMID_OFFSET UNITYSDK_OFFSET(0x80D1140)
#define PROTO_CODEXCROPPLANTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80D1150)
#define PROTO_CODEXCROPPLANTDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x80D1DB0)
#define PROTO_CODEXCROPPLANTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x80D1250)
#define PROTO_CODEXCROPPLANTDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80D1AF0)
#define PROTO_CODEXCROPPLANTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x80D1190)

namespace Proto
{
	inline static constexpr unsigned int CodexCropPlantData_TypeDefinitionIndex = 40708;

	class CodexCropPlantData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexCropPlantData_TypeDefinitionIndex)->GetStaticField(0x1B4B8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CodexPlantEntityTime*>** StaticGet__repeated_stageSeedlingTimes_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CodexPlantEntityTime*>**)Il2CppClass::FromTypeDefinitionIndex(CodexCropPlantData_TypeDefinitionIndex)->GetStaticField(0x1B4C0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexPlantEntityTime*>* stageSeedlingTimes_; // 0x20
		::System::Int64 lastRank3ObtainTime_; // 0x28
		::System::Int64 firstSeedObtainedTime_; // 0x30
		::System::Int64 fruitPlantFirstTime_; // 0x38
		::System::UInt32 seedItemId_; // 0x40
		::System::UInt32 harvestedFruitCount_; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CodexCropPlantData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexCropPlantData*))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_LastRank3ObtainTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_SET_LASTRANK3OBTAINTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_FruitPlantFirstTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_SET_FRUITPLANTFIRSTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_HarvestedFruitCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_GET_HARVESTEDFRUITCOUNT_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexCropPlantData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexCropPlantData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_HarvestedFruitCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_SET_HARVESTEDFRUITCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_GET_PARSER_OFFSET))();
		}

		::System::Int64 get_FirstSeedObtainedTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_GET_FIRSTSEEDOBTAINEDTIME_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::CodexCropPlantData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexCropPlantData*))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SeedItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_SET_SEEDITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_TOSTRING_OFFSET))(this);
		}

		::System::Int64 get_LastRank3ObtainTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_GET_LASTRANK3OBTAINTIME_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CodexCropPlantData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexCropPlantData*))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::CodexCropPlantData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexCropPlantData*))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::CodexCropPlantData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexCropPlantData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexPlantEntityTime*>* get_StageSeedlingTimes()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexPlantEntityTime*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_GET_STAGESEEDLINGTIMES_OFFSET))(this);
		}

		static ::Proto::CodexCropPlantData* CreateInstance()
		{
			return ((::Proto::CodexCropPlantData*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::CodexCropPlantData* Clone()
		{
			return ((::Proto::CodexCropPlantData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_CLONE_OFFSET))(this);
		}

		::System::Int64 get_FruitPlantFirstTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_GET_FRUITPLANTFIRSTTIME_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_FirstSeedObtainedTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_SET_FIRSTSEEDOBTAINEDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SeedItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_GET_SEEDITEMID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXCROPPLANTDATA_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
