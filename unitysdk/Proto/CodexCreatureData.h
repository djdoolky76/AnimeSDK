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
namespace Proto { class CreatureObtainCountByStarEntry; }
namespace System { class String; }

#define PROTO_CODEXCREATUREDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7240F10)
#define PROTO_CODEXCREATUREDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7240A30)
#define PROTO_CODEXCREATUREDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x72408B0)
#define PROTO_CODEXCREATUREDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7240FB0)
#define PROTO_CODEXCREATUREDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72411B0)
#define PROTO_CODEXCREATUREDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7241570)
#define PROTO_CODEXCREATUREDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7240D60)
#define PROTO_CODEXCREATUREDATA_GET_CURRMAXSIZESCALETIME_OFFSET UNITYSDK_OFFSET(0x7241FA0)
#define PROTO_CODEXCREATUREDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7240DE0)
#define PROTO_CODEXCREATUREDATA_GET_FIRSTMAXSIZESCALETIME_OFFSET UNITYSDK_OFFSET(0x7241300)
#define PROTO_CODEXCREATUREDATA_GET_ISCOLORVARIANTOBTAINED_OFFSET UNITYSDK_OFFSET(0x7240D40)
#define PROTO_CODEXCREATUREDATA_GET_ISMAXSIZESCALE_OFFSET UNITYSDK_OFFSET(0x7240C80)
#define PROTO_CODEXCREATUREDATA_GET_LASTOBTAINTIME_OFFSET UNITYSDK_OFFSET(0x72412F0)
#define PROTO_CODEXCREATUREDATA_GET_LASTRANK3OBTAINTIME_OFFSET UNITYSDK_OFFSET(0x7240D50)
#define PROTO_CODEXCREATUREDATA_GET_MAXSIZESCALE_OFFSET UNITYSDK_OFFSET(0x7241550)
#define PROTO_CODEXCREATUREDATA_GET_MAXSTARS_OFFSET UNITYSDK_OFFSET(0x7240FA0)
#define PROTO_CODEXCREATUREDATA_GET_OBTAINCOUNTBYSTARLIST_OFFSET UNITYSDK_OFFSET(0x7241560)
#define PROTO_CODEXCREATUREDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7240F30)
#define PROTO_CODEXCREATUREDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7241420)
#define PROTO_CODEXCREATUREDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7241310)
#define PROTO_CODEXCREATUREDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7241000)
#define PROTO_CODEXCREATUREDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7240F60)
#define PROTO_CODEXCREATUREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7241800)
#define PROTO_CODEXCREATUREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7241A90)
#define PROTO_CODEXCREATUREDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72412C0)
#define PROTO_CODEXCREATUREDATA_SET_CURRMAXSIZESCALETIME_OFFSET UNITYSDK_OFFSET(0x7240DC0)
#define PROTO_CODEXCREATUREDATA_SET_FIRSTMAXSIZESCALETIME_OFFSET UNITYSDK_OFFSET(0x7240DD0)
#define PROTO_CODEXCREATUREDATA_SET_ISCOLORVARIANTOBTAINED_OFFSET UNITYSDK_OFFSET(0x7240DA0)
#define PROTO_CODEXCREATUREDATA_SET_ISMAXSIZESCALE_OFFSET UNITYSDK_OFFSET(0x7240F20)
#define PROTO_CODEXCREATUREDATA_SET_LASTOBTAINTIME_OFFSET UNITYSDK_OFFSET(0x72411A0)
#define PROTO_CODEXCREATUREDATA_SET_LASTRANK3OBTAINTIME_OFFSET UNITYSDK_OFFSET(0x7240F00)
#define PROTO_CODEXCREATUREDATA_SET_MAXSIZESCALE_OFFSET UNITYSDK_OFFSET(0x7240DB0)
#define PROTO_CODEXCREATUREDATA_SET_MAXSTARS_OFFSET UNITYSDK_OFFSET(0x7240A20)
#define PROTO_CODEXCREATUREDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7240D70)
#define PROTO_CODEXCREATUREDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x72413F0)
#define PROTO_CODEXCREATUREDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7240B90)
#define PROTO_CODEXCREATUREDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7241050)
#define PROTO_CODEXCREATUREDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7240C90)

namespace Proto
{
	inline static constexpr unsigned int CodexCreatureData_TypeDefinitionIndex = 36663;

	class CodexCreatureData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexCreatureData_TypeDefinitionIndex)->GetStaticField(0x1B4A8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CreatureObtainCountByStarEntry*>** StaticGet__repeated_obtainCountByStarList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CreatureObtainCountByStarEntry*>**)Il2CppClass::FromTypeDefinitionIndex(CodexCreatureData_TypeDefinitionIndex)->GetStaticField(0x1B4B0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CreatureObtainCountByStarEntry*>* obtainCountByStarList_; // 0x20
		::System::Double maxSizeScale_; // 0x28
		::System::Int64 currMaxSizeScaleTime_; // 0x30
		::System::Int64 lastRank3ObtainTime_; // 0x38
		::System::Int64 firstMaxSizeScaleTime_; // 0x40
		::System::Int64 lastObtainTime_; // 0x48
		::System::Boolean isColorVariantObtained_; // 0x50
		::System::Boolean isMaxSizeScale_; // 0x51
		::System::Byte _padding0[0x2];
		::System::UInt32 maxStars_; // 0x54

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CodexCreatureData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexCreatureData*))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_MaxStars(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_SET_MAXSTARS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_IsMaxSizeScale()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_GET_ISMAXSIZESCALE_OFFSET))(this);
		}

		::System::Boolean get_IsColorVariantObtained()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_GET_ISCOLORVARIANTOBTAINED_OFFSET))(this);
		}

		::System::Int64 get_LastRank3ObtainTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_GET_LASTRANK3OBTAINTIME_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CodexCreatureData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexCreatureData*))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_IsColorVariantObtained(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_SET_ISCOLORVARIANTOBTAINED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MaxSizeScale(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_SET_MAXSIZESCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CurrMaxSizeScaleTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_SET_CURRMAXSIZESCALETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FirstMaxSizeScaleTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_SET_FIRSTMAXSIZESCALETIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_LastRank3ObtainTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_SET_LASTRANK3OBTAINTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsMaxSizeScale(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_SET_ISMAXSIZESCALE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CodexCreatureData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexCreatureData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_MaxStars()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_GET_MAXSTARS_OFFSET))(this);
		}

		::Proto::CodexCreatureData* Clone()
		{
			return ((::Proto::CodexCreatureData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_LastObtainTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_SET_LASTOBTAINTIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CodexCreatureData* CreateInstance()
		{
			return ((::Proto::CodexCreatureData*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int64 get_LastObtainTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_GET_LASTOBTAINTIME_OFFSET))(this);
		}

		::System::Int64 get_FirstMaxSizeScaleTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_GET_FIRSTMAXSIZESCALETIME_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::CodexCreatureData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexCreatureData*))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Double get_MaxSizeScale()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_GET_MAXSIZESCALE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CreatureObtainCountByStarEntry*>* get_ObtainCountByStarList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CreatureObtainCountByStarEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_GET_OBTAINCOUNTBYSTARLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CodexCreatureData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexCreatureData*))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int64 get_CurrMaxSizeScaleTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_GET_CURRMAXSIZESCALETIME_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CodexCreatureData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexCreatureData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXCREATUREDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
