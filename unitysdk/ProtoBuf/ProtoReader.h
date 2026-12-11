#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/PrefixStyle.h"
#include "unitysdk/ProtoBuf/WireType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ProtoBuf/SubItemToken.h"

namespace ProtoBuf { class IExtensible; }
namespace ProtoBuf { class NetObjectCache; }
namespace ProtoBuf { class ProtoWriter; }
namespace ProtoBuf { class SerializationContext; }
namespace ProtoBuf::Meta { class TypeModel; }
namespace System { class Exception; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::IO { class Stream; }
namespace System::Text { class UTF8Encoding; }

#define PROTOBUF_PROTOREADER_ADDERRORDATA_OFFSET UNITYSDK_OFFSET(0x6672770)
#define PROTOBUF_PROTOREADER_APPENDBYTES_OFFSET UNITYSDK_OFFSET(0x6678650)
#define PROTOBUF_PROTOREADER_APPENDEXTENSIONDATA_OFFSET UNITYSDK_OFFSET(0x6677960)
#define PROTOBUF_PROTOREADER_APPENDEXTENSIONFIELD_OFFSET UNITYSDK_OFFSET(0x6677E50)
#define PROTOBUF_PROTOREADER_ASSERT_OFFSET UNITYSDK_OFFSET(0x66790B0)
#define PROTOBUF_PROTOREADER_CHECKFULLYCONSUMED_OFFSET UNITYSDK_OFFSET(0x6678100)
#define PROTOBUF_PROTOREADER_CREATEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x6674730)
#define PROTOBUF_PROTOREADER_CREATEWIRETYPEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x6674160)
#define PROTOBUF_PROTOREADER_CREATE_1_OFFSET UNITYSDK_OFFSET(0x66751C0)
#define PROTOBUF_PROTOREADER_CREATE_OFFSET UNITYSDK_OFFSET(0x66750E0)
#define PROTOBUF_PROTOREADER_DESERIALIZETYPE_OFFSET UNITYSDK_OFFSET(0x6677890)
#define PROTOBUF_PROTOREADER_DIRECTREADBIGENDIANINT32_OFFSET UNITYSDK_OFFSET(0x6676810)
#define PROTOBUF_PROTOREADER_DIRECTREADBYTES_1_OFFSET UNITYSDK_OFFSET(0x6678E90)
#define PROTOBUF_PROTOREADER_DIRECTREADBYTES_OFFSET UNITYSDK_OFFSET(0x6675770)
#define PROTOBUF_PROTOREADER_DIRECTREADLITTLEENDIANINT32_OFFSET UNITYSDK_OFFSET(0x6677790)
#define PROTOBUF_PROTOREADER_DIRECTREADSTRING_OFFSET UNITYSDK_OFFSET(0x6677610)
#define PROTOBUF_PROTOREADER_DIRECTREADVARINTINT32_OFFSET UNITYSDK_OFFSET(0x66732F0)
#define PROTOBUF_PROTOREADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x6678A50)
#define PROTOBUF_PROTOREADER_ENDSUBITEM_OFFSET UNITYSDK_OFFSET(0x66765B0)
#define PROTOBUF_PROTOREADER_ENSURE_OFFSET UNITYSDK_OFFSET(0x6672F50)
#define PROTOBUF_PROTOREADER_EOF_OFFSET UNITYSDK_OFFSET(0x6673170)
#define PROTOBUF_PROTOREADER_GETRECYCLED_OFFSET UNITYSDK_OFFSET(0x6675300)
#define PROTOBUF_PROTOREADER_GETTYPEKEY_OFFSET UNITYSDK_OFFSET(0x66792E0)
#define PROTOBUF_PROTOREADER_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x6672B90)
#define PROTOBUF_PROTOREADER_GET_FIELDNUMBER_OFFSET UNITYSDK_OFFSET(0x6672760)
#define PROTOBUF_PROTOREADER_GET_INTERNSTRINGS_OFFSET UNITYSDK_OFFSET(0x6678290)
#define PROTOBUF_PROTOREADER_GET_LONGPOSITION_OFFSET UNITYSDK_OFFSET(0x6675D20)
#define PROTOBUF_PROTOREADER_GET_MODEL_OFFSET UNITYSDK_OFFSET(0x6679180)
#define PROTOBUF_PROTOREADER_GET_NETCACHE_OFFSET UNITYSDK_OFFSET(0x6678A40)
#define PROTOBUF_PROTOREADER_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x6678CD0)
#define PROTOBUF_PROTOREADER_GET_WIRETYPE_OFFSET UNITYSDK_OFFSET(0x6676800)
#define PROTOBUF_PROTOREADER_HASSUBVALUE_OFFSET UNITYSDK_OFFSET(0x6674DB0)
#define PROTOBUF_PROTOREADER_HINT_OFFSET UNITYSDK_OFFSET(0x6674EB0)
#define PROTOBUF_PROTOREADER_INIT_OFFSET UNITYSDK_OFFSET(0x66754D0)
#define PROTOBUF_PROTOREADER_INTERN_OFFSET UNITYSDK_OFFSET(0x6675B50)
#define PROTOBUF_PROTOREADER_MERGE_OFFSET UNITYSDK_OFFSET(0x66769D0)
#define PROTOBUF_PROTOREADER_NOTEOBJECT_OFFSET UNITYSDK_OFFSET(0x6679770)
#define PROTOBUF_PROTOREADER_READBOOLEAN_OFFSET UNITYSDK_OFFSET(0x6678970)
#define PROTOBUF_PROTOREADER_READBYTEORTHROW_OFFSET UNITYSDK_OFFSET(0x6674650)
#define PROTOBUF_PROTOREADER_READBYTE_OFFSET UNITYSDK_OFFSET(0x66762B0)
#define PROTOBUF_PROTOREADER_READDOUBLE_OFFSET UNITYSDK_OFFSET(0x6676E90)
#define PROTOBUF_PROTOREADER_READFIELDHEADER_OFFSET UNITYSDK_OFFSET(0x6673EF0)
#define PROTOBUF_PROTOREADER_READINT16_OFFSET UNITYSDK_OFFSET(0x6678DD0)
#define PROTOBUF_PROTOREADER_READINT32_OFFSET UNITYSDK_OFFSET(0x6672C60)
#define PROTOBUF_PROTOREADER_READINT64_OFFSET UNITYSDK_OFFSET(0x66782A0)
#define PROTOBUF_PROTOREADER_READLENGTHPREFIX_1_OFFSET UNITYSDK_OFFSET(0x6679190)
#define PROTOBUF_PROTOREADER_READLENGTHPREFIX_OFFSET UNITYSDK_OFFSET(0x6678F80)
#define PROTOBUF_PROTOREADER_READLONGLENGTHPREFIX_OFFSET UNITYSDK_OFFSET(0x66742F0)
#define PROTOBUF_PROTOREADER_READOBJECT_OFFSET UNITYSDK_OFFSET(0x6678D00)
#define PROTOBUF_PROTOREADER_READSBYTE_OFFSET UNITYSDK_OFFSET(0x6672BA0)
#define PROTOBUF_PROTOREADER_READSINGLE_OFFSET UNITYSDK_OFFSET(0x6676D20)
#define PROTOBUF_PROTOREADER_READSTRING_OFFSET UNITYSDK_OFFSET(0x66758D0)
#define PROTOBUF_PROTOREADER_READTYPEDOBJECT_OFFSET UNITYSDK_OFFSET(0x6676370)
#define PROTOBUF_PROTOREADER_READTYPE_OFFSET UNITYSDK_OFFSET(0x66761E0)
#define PROTOBUF_PROTOREADER_READUINT16_OFFSET UNITYSDK_OFFSET(0x6676910)
#define PROTOBUF_PROTOREADER_READUINT32VARIANT_OFFSET UNITYSDK_OFFSET(0x6675A50)
#define PROTOBUF_PROTOREADER_READUINT32_OFFSET UNITYSDK_OFFSET(0x6675D30)
#define PROTOBUF_PROTOREADER_READUINT64VARIANT_OFFSET UNITYSDK_OFFSET(0x66739A0)
#define PROTOBUF_PROTOREADER_READUINT64_OFFSET UNITYSDK_OFFSET(0x6675F30)
#define PROTOBUF_PROTOREADER_RECYCLE_OFFSET UNITYSDK_OFFSET(0x66793A0)
#define PROTOBUF_PROTOREADER_SEEK_OFFSET UNITYSDK_OFFSET(0x6673BC0)
#define PROTOBUF_PROTOREADER_SETROOTOBJECT_OFFSET UNITYSDK_OFFSET(0x6674230)
#define PROTOBUF_PROTOREADER_SET_INTERNSTRINGS_OFFSET UNITYSDK_OFFSET(0x6674F70)
#define PROTOBUF_PROTOREADER_SKIPFIELD_OFFSET UNITYSDK_OFFSET(0x6673740)
#define PROTOBUF_PROTOREADER_STARTSUBITEM_OFFSET UNITYSDK_OFFSET(0x6674F80)
#define PROTOBUF_PROTOREADER_THROWENUMEXCEPTION_OFFSET UNITYSDK_OFFSET(0x66794E0)
#define PROTOBUF_PROTOREADER_THROWINVALIDLENGTH_OFFSET UNITYSDK_OFFSET(0x6673A90)
#define PROTOBUF_PROTOREADER_TRAPNEXTOBJECT_OFFSET UNITYSDK_OFFSET(0x6678C10)
#define PROTOBUF_PROTOREADER_TRYREADFIELDHEADER_OFFSET UNITYSDK_OFFSET(0x6679650)
#define PROTOBUF_PROTOREADER_TRYREADUINT32VARIANTWITHOUTMOVING_OFFSET UNITYSDK_OFFSET(0x6674930)
#define PROTOBUF_PROTOREADER_TRYREADUINT32VARIANT_OFFSET UNITYSDK_OFFSET(0x6674860)
#define PROTOBUF_PROTOREADER_TRYREADUINT64VARIANTWITHOUTMOVING_OFFSET UNITYSDK_OFFSET(0x6677000)
#define PROTOBUF_PROTOREADER_TRYREADUINT64VARIANT_OFFSET UNITYSDK_OFFSET(0x6673400)
#define PROTOBUF_PROTOREADER_ZAG_1_OFFSET UNITYSDK_OFFSET(0x66788C0)
#define PROTOBUF_PROTOREADER_ZAG_OFFSET UNITYSDK_OFFSET(0x6676F60)
#define PROTOBUF_PROTOREADER__CCTOR_OFFSET UNITYSDK_OFFSET(0x6678230)
#define PROTOBUF_PROTOREADER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6675480)
#define PROTOBUF_PROTOREADER__CTOR_2_OFFSET UNITYSDK_OFFSET(0x6679280)
#define PROTOBUF_PROTOREADER__CTOR_OFFSET UNITYSDK_OFFSET(0x6678BB0)

namespace ProtoBuf
{
	inline static constexpr unsigned int ProtoReader_TypeDefinitionIndex = 30919;

	class ProtoReader : public ::System::Object
	{
	public:
		static ::System::Text::UTF8Encoding** StaticGet_encoding()
		{
			return (::System::Text::UTF8Encoding**)Il2CppClass::FromTypeDefinitionIndex(ProtoReader_TypeDefinitionIndex)->GetStaticField(0x163C8, 2);
		}
		static ::Il2CppArray<::System::Byte>** StaticGet_EmptyBlob()
		{
			return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(ProtoReader_TypeDefinitionIndex)->GetStaticField(0x163D0, 2);
		}
		static ::ProtoBuf::ProtoReader** StaticGet_lastReader()
		{
			return (::ProtoBuf::ProtoReader**)Il2CppClass::FromTypeDefinitionIndex(ProtoReader_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		// static const ::System::Int64 TO_EOF = -0x1; // 0x0
		// static const ::System::Int64 Int64Msb = -0x8000000000000000; // 0x0
		// static const ::System::Int32 Int32Msb = -0x80000000; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* stringInterner; // 0x10
		::ProtoBuf::SerializationContext* context; // 0x18
		::Il2CppArray<::System::Byte>* ioBuffer; // 0x20
		::ProtoBuf::Meta::TypeModel* model; // 0x28
		::ProtoBuf::NetObjectCache* netCache; // 0x30
		::System::IO::Stream* source; // 0x38
		::ProtoBuf::WireType wireType; // 0x40
		::System::UInt32 trapCount; // 0x44
		::System::Boolean internStrings; // 0x48
		::System::Boolean isFixedLength; // 0x49
		::System::Byte _padding0[0x6];
		::System::Int64 dataRemaining64; // 0x50
		::System::Int32 fieldNumber; // 0x58
		::System::Int32 available; // 0x5C
		::System::Int32 ioIndex; // 0x60
		::System::Int32 depth; // 0x64
		::System::Int64 position64; // 0x68
		::System::Int64 blockEnd64; // 0x70

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::IO::Stream* FF234AD3F764F6AB, ::ProtoBuf::Meta::TypeModel* A73E239376206370, ::ProtoBuf::SerializationContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::ProtoBuf::Meta::TypeModel*, ::ProtoBuf::SerializationContext*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER__CTOR_OFFSET))(this, FF234AD3F764F6AB, A73E239376206370, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_1(::System::IO::Stream* FF234AD3F764F6AB, ::ProtoBuf::Meta::TypeModel* A73E239376206370, ::ProtoBuf::SerializationContext* EFF8DE3240CAF48C, ::System::Int64 A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::ProtoBuf::Meta::TypeModel*, ::ProtoBuf::SerializationContext*, ::System::Int64))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER__CTOR_1_OFFSET))(this, FF234AD3F764F6AB, A73E239376206370, EFF8DE3240CAF48C, A766843D968F3F74);
		}

		::System::Void _ctor_2(::System::IO::Stream* FF234AD3F764F6AB, ::ProtoBuf::Meta::TypeModel* A73E239376206370, ::ProtoBuf::SerializationContext* EFF8DE3240CAF48C, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::ProtoBuf::Meta::TypeModel*, ::ProtoBuf::SerializationContext*, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER__CTOR_2_OFFSET))(this, FF234AD3F764F6AB, A73E239376206370, EFF8DE3240CAF48C, A766843D968F3F74);
		}

		::System::Int32 get_FieldNumber()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_GET_FIELDNUMBER_OFFSET))(this);
		}

		static ::System::Exception* AddErrorData(::System::Exception* E0E1EC7099D70548, ::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Exception*(*)(::System::Exception*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_ADDERRORDATA_OFFSET))(E0E1EC7099D70548, FF234AD3F764F6AB);
		}

		::ProtoBuf::SerializationContext* get_Context()
		{
			return ((::ProtoBuf::SerializationContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_GET_CONTEXT_OFFSET))(this);
		}

		::System::SByte ReadSByte()
		{
			return ((::System::SByte(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_READSBYTE_OFFSET))(this);
		}

		::System::Void Ensure(::System::Int32 A8641AFB2F850245, ::System::Boolean E796E9111250ADF6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_ENSURE_OFFSET))(this, A8641AFB2F850245, E796E9111250ADF6);
		}

		static ::System::Int32 DirectReadVarintInt32(::System::IO::Stream* FF234AD3F764F6AB)
		{
			return ((::System::Int32(*)(::System::IO::Stream*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_DIRECTREADVARINTINT32_OFFSET))(FF234AD3F764F6AB);
		}

		::System::Void SkipField()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_SKIPFIELD_OFFSET))(this);
		}

		::System::Void SetRootObject(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_SETROOTOBJECT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Int64 ReadLongLengthPrefix(::System::IO::Stream* FF234AD3F764F6AB, ::System::Boolean B7F9B1C5373F011F, ::ProtoBuf::PrefixStyle BF5A4BA0841CCB5A, ::System::Int32& F60D58D966CF3DC5, ::System::Int32& E51EAE4D3E1AC6BF)
		{
			return ((::System::Int64(*)(::System::IO::Stream*, ::System::Boolean, ::ProtoBuf::PrefixStyle, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_READLONGLENGTHPREFIX_OFFSET))(FF234AD3F764F6AB, B7F9B1C5373F011F, BF5A4BA0841CCB5A, F60D58D966CF3DC5, E51EAE4D3E1AC6BF);
		}

		::System::Exception* CreateWireTypeException()
		{
			return ((::System::Exception*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_CREATEWIRETYPEEXCEPTION_OFFSET))(this);
		}

		::System::Exception* CreateException(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_CREATEEXCEPTION_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Boolean TryReadUInt32Variant(::System::UInt32& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_TRYREADUINT32VARIANT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean HasSubValue(::ProtoBuf::WireType F9C023A500CC4808, ::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Boolean(*)(::ProtoBuf::WireType, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_HASSUBVALUE_OFFSET))(F9C023A500CC4808, FF234AD3F764F6AB);
		}

		::System::Void Hint(::ProtoBuf::WireType F9C023A500CC4808)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::WireType))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_HINT_OFFSET))(this, F9C023A500CC4808);
		}

		::System::Void set_InternStrings(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_SET_INTERNSTRINGS_OFFSET))(this, E195662459BB85EA);
		}

		static ::ProtoBuf::SubItemToken StartSubItem(::ProtoBuf::ProtoReader* E7463CBF5EA2F720)
		{
			return ((::ProtoBuf::SubItemToken(*)(::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_STARTSUBITEM_OFFSET))(E7463CBF5EA2F720);
		}

		static ::ProtoBuf::ProtoReader* Create(::System::IO::Stream* FF234AD3F764F6AB, ::ProtoBuf::Meta::TypeModel* A73E239376206370, ::ProtoBuf::SerializationContext* EFF8DE3240CAF48C, ::System::Int32 E79DE4D13BA0C0E0)
		{
			return ((::ProtoBuf::ProtoReader*(*)(::System::IO::Stream*, ::ProtoBuf::Meta::TypeModel*, ::ProtoBuf::SerializationContext*, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_CREATE_OFFSET))(FF234AD3F764F6AB, A73E239376206370, EFF8DE3240CAF48C, E79DE4D13BA0C0E0);
		}

		static ::ProtoBuf::ProtoReader* Create_1(::System::IO::Stream* FF234AD3F764F6AB, ::ProtoBuf::Meta::TypeModel* A73E239376206370, ::ProtoBuf::SerializationContext* EFF8DE3240CAF48C, ::System::Int64 A766843D968F3F74)
		{
			return ((::ProtoBuf::ProtoReader*(*)(::System::IO::Stream*, ::ProtoBuf::Meta::TypeModel*, ::ProtoBuf::SerializationContext*, ::System::Int64))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_CREATE_1_OFFSET))(FF234AD3F764F6AB, A73E239376206370, EFF8DE3240CAF48C, A766843D968F3F74);
		}

		static ::System::Void DirectReadBytes(::System::IO::Stream* FF234AD3F764F6AB, ::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::System::IO::Stream*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_DIRECTREADBYTES_OFFSET))(FF234AD3F764F6AB, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::String* ReadString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_READSTRING_OFFSET))(this);
		}

		static ::System::Void Init(::ProtoBuf::ProtoReader* E7463CBF5EA2F720, ::System::IO::Stream* FF234AD3F764F6AB, ::ProtoBuf::Meta::TypeModel* A73E239376206370, ::ProtoBuf::SerializationContext* EFF8DE3240CAF48C, ::System::Int64 A766843D968F3F74)
		{
			return ((::System::Void(*)(::ProtoBuf::ProtoReader*, ::System::IO::Stream*, ::ProtoBuf::Meta::TypeModel*, ::ProtoBuf::SerializationContext*, ::System::Int64))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_INIT_OFFSET))(E7463CBF5EA2F720, FF234AD3F764F6AB, A73E239376206370, EFF8DE3240CAF48C, A766843D968F3F74);
		}

		::System::Int64 get_LongPosition()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_GET_LONGPOSITION_OFFSET))(this);
		}

		::System::UInt32 ReadUInt32()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_READUINT32_OFFSET))(this);
		}

		::System::Type* ReadType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_READTYPE_OFFSET))(this);
		}

		::System::Byte ReadByte()
		{
			return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_READBYTE_OFFSET))(this);
		}

		static ::System::Object* ReadTypedObject(::System::Object* E195662459BB85EA, ::System::Int32 A4976DFCF4542F84, ::ProtoBuf::ProtoReader* E7463CBF5EA2F720, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Object*(*)(::System::Object*, ::System::Int32, ::ProtoBuf::ProtoReader*, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_READTYPEDOBJECT_OFFSET))(E195662459BB85EA, A4976DFCF4542F84, E7463CBF5EA2F720, F001312809ED3B48);
		}

		::ProtoBuf::WireType get_WireType()
		{
			return ((::ProtoBuf::WireType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_GET_WIRETYPE_OFFSET))(this);
		}

		static ::System::Int32 DirectReadBigEndianInt32(::System::IO::Stream* FF234AD3F764F6AB)
		{
			return ((::System::Int32(*)(::System::IO::Stream*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_DIRECTREADBIGENDIANINT32_OFFSET))(FF234AD3F764F6AB);
		}

		::System::UInt16 ReadUInt16()
		{
			return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_READUINT16_OFFSET))(this);
		}

		static ::System::Object* Merge(::ProtoBuf::ProtoReader* EF161BAA3C9EB0E2, ::System::Object* F4191CE07968336A, ::System::Object* F057CEE851D2D769)
		{
			return ((::System::Object*(*)(::ProtoBuf::ProtoReader*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_MERGE_OFFSET))(EF161BAA3C9EB0E2, F4191CE07968336A, F057CEE851D2D769);
		}

		::System::Single ReadSingle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_READSINGLE_OFFSET))(this);
		}

		static ::System::Void Seek(::System::IO::Stream* FF234AD3F764F6AB, ::System::Int64 A8641AFB2F850245, ::Il2CppArray<::System::Byte>* BB05D173188559F3)
		{
			return ((::System::Void(*)(::System::IO::Stream*, ::System::Int64, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_SEEK_OFFSET))(FF234AD3F764F6AB, A8641AFB2F850245, BB05D173188559F3);
		}

		static ::System::Int32 Zag(::System::UInt32 E4109773F4F01546)
		{
			return ((::System::Int32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_ZAG_OFFSET))(E4109773F4F01546);
		}

		::System::UInt64 ReadUInt64Variant()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_READUINT64VARIANT_OFFSET))(this);
		}

		static ::System::String* DirectReadString(::System::IO::Stream* FF234AD3F764F6AB, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::String*(*)(::System::IO::Stream*, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_DIRECTREADSTRING_OFFSET))(FF234AD3F764F6AB, A766843D968F3F74);
		}

		static ::System::Int32 DirectReadLittleEndianInt32(::System::IO::Stream* FF234AD3F764F6AB)
		{
			return ((::System::Int32(*)(::System::IO::Stream*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_DIRECTREADLITTLEENDIANINT32_OFFSET))(FF234AD3F764F6AB);
		}

		::System::Type* DeserializeType(::System::String* E195662459BB85EA)
		{
			return ((::System::Type*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_DESERIALIZETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void AppendExtensionData(::ProtoBuf::IExtensible* F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::IExtensible*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_APPENDEXTENSIONDATA_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Void CheckFullyConsumed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_CHECKFULLYCONSUMED_OFFSET))(this);
		}

		static ::System::Void EndSubItem(::ProtoBuf::SubItemToken A4C19CAA06F8B520, ::ProtoBuf::ProtoReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::ProtoBuf::SubItemToken, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_ENDSUBITEM_OFFSET))(A4C19CAA06F8B520, E7463CBF5EA2F720);
		}

		::System::Boolean get_InternStrings()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_GET_INTERNSTRINGS_OFFSET))(this);
		}

		::System::Void AppendExtensionField(::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_APPENDEXTENSIONFIELD_OFFSET))(this, B206610914361C19);
		}

		::System::Void ThrowInvalidLength(::System::Int64 A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_THROWINVALIDLENGTH_OFFSET))(this, A766843D968F3F74);
		}

		static ::Il2CppArray<::System::Byte>* AppendBytes(::Il2CppArray<::System::Byte>* E195662459BB85EA, ::ProtoBuf::ProtoReader* E7463CBF5EA2F720)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::Il2CppArray<::System::Byte>*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_APPENDBYTES_OFFSET))(E195662459BB85EA, E7463CBF5EA2F720);
		}

		::System::Int64 ReadInt64()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_READINT64_OFFSET))(this);
		}

		::System::Boolean ReadBoolean()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_READBOOLEAN_OFFSET))(this);
		}

		::System::Int32 ReadInt32()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_READINT32_OFFSET))(this);
		}

		::System::Int32 TryReadUInt64VariantWithoutMoving(::System::UInt64& E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt64&))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_TRYREADUINT64VARIANTWITHOUTMOVING_OFFSET))(this, E195662459BB85EA);
		}

		::ProtoBuf::NetObjectCache* get_NetCache()
		{
			return ((::ProtoBuf::NetObjectCache*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_GET_NETCACHE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_DISPOSE_OFFSET))(this);
		}

		::System::UInt64 ReadUInt64()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_READUINT64_OFFSET))(this);
		}

		::System::Void TrapNextObject(::System::Int32 BDDDA18C764E5136)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_TRAPNEXTOBJECT_OFFSET))(this, BDDDA18C764E5136);
		}

		::System::Int32 ReadFieldHeader()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_READFIELDHEADER_OFFSET))(this);
		}

		::System::Int32 get_Position()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_GET_POSITION_OFFSET))(this);
		}

		::System::Double ReadDouble()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_READDOUBLE_OFFSET))(this);
		}

		static ::ProtoBuf::ProtoReader* GetRecycled()
		{
			return ((::ProtoBuf::ProtoReader*(*)())((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_GETRECYCLED_OFFSET))();
		}

		static ::System::Int32 ReadByteOrThrow(::System::IO::Stream* FF234AD3F764F6AB)
		{
			return ((::System::Int32(*)(::System::IO::Stream*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_READBYTEORTHROW_OFFSET))(FF234AD3F764F6AB);
		}

		static ::System::Object* ReadObject(::System::Object* E195662459BB85EA, ::System::Int32 A4976DFCF4542F84, ::ProtoBuf::ProtoReader* E7463CBF5EA2F720)
		{
			return ((::System::Object*(*)(::System::Object*, ::System::Int32, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_READOBJECT_OFFSET))(E195662459BB85EA, A4976DFCF4542F84, E7463CBF5EA2F720);
		}

		::System::String* Intern(::System::String* E195662459BB85EA)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_INTERN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int16 ReadInt16()
		{
			return ((::System::Int16(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_READINT16_OFFSET))(this);
		}

		::System::UInt32 ReadUInt32Variant(::System::Boolean A48705582B51A553)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_READUINT32VARIANT_OFFSET))(this, A48705582B51A553);
		}

		static ::System::Int64 Zag_1(::System::UInt64 E4109773F4F01546)
		{
			return ((::System::Int64(*)(::System::UInt64))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_ZAG_1_OFFSET))(E4109773F4F01546);
		}

		static ::Il2CppArray<::System::Byte>* DirectReadBytes_1(::System::IO::Stream* FF234AD3F764F6AB, ::System::Int32 A8641AFB2F850245)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::IO::Stream*, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_DIRECTREADBYTES_1_OFFSET))(FF234AD3F764F6AB, A8641AFB2F850245);
		}

		static ::System::Int32 ReadLengthPrefix(::System::IO::Stream* FF234AD3F764F6AB, ::System::Boolean B7F9B1C5373F011F, ::ProtoBuf::PrefixStyle BF5A4BA0841CCB5A, ::System::Int32& F60D58D966CF3DC5, ::System::Int32& E51EAE4D3E1AC6BF)
		{
			return ((::System::Int32(*)(::System::IO::Stream*, ::System::Boolean, ::ProtoBuf::PrefixStyle, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_READLENGTHPREFIX_OFFSET))(FF234AD3F764F6AB, B7F9B1C5373F011F, BF5A4BA0841CCB5A, F60D58D966CF3DC5, E51EAE4D3E1AC6BF);
		}

		::System::Void Assert(::ProtoBuf::WireType F9C023A500CC4808)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::WireType))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_ASSERT_OFFSET))(this, F9C023A500CC4808);
		}

		::ProtoBuf::Meta::TypeModel* get_Model()
		{
			return ((::ProtoBuf::Meta::TypeModel*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_GET_MODEL_OFFSET))(this);
		}

		static ::System::Int32 TryReadUInt64Variant(::System::IO::Stream* FF234AD3F764F6AB, ::System::UInt64& E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::IO::Stream*, ::System::UInt64&))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_TRYREADUINT64VARIANT_OFFSET))(FF234AD3F764F6AB, E195662459BB85EA);
		}

		static ::System::Int32 ReadLengthPrefix_1(::System::IO::Stream* FF234AD3F764F6AB, ::System::Boolean B7F9B1C5373F011F, ::ProtoBuf::PrefixStyle BF5A4BA0841CCB5A, ::System::Int32& F60D58D966CF3DC5)
		{
			return ((::System::Int32(*)(::System::IO::Stream*, ::System::Boolean, ::ProtoBuf::PrefixStyle, ::System::Int32&))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_READLENGTHPREFIX_1_OFFSET))(FF234AD3F764F6AB, B7F9B1C5373F011F, BF5A4BA0841CCB5A, F60D58D966CF3DC5);
		}

		::System::Int32 TryReadUInt32VariantWithoutMoving(::System::Boolean A48705582B51A553, ::System::UInt32& E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Boolean, ::System::UInt32&))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_TRYREADUINT32VARIANTWITHOUTMOVING_OFFSET))(this, A48705582B51A553, E195662459BB85EA);
		}

		static ::System::Exception* EoF(::ProtoBuf::ProtoReader* FF234AD3F764F6AB)
		{
			return ((::System::Exception*(*)(::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_EOF_OFFSET))(FF234AD3F764F6AB);
		}

		::System::Int32 GetTypeKey(::System::Type*& F001312809ED3B48)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Type*&))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_GETTYPEKEY_OFFSET))(this, F001312809ED3B48);
		}

		static ::System::Void Recycle(::ProtoBuf::ProtoReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_RECYCLE_OFFSET))(E7463CBF5EA2F720);
		}

		::System::Void ThrowEnumException(::System::Type* F001312809ED3B48, ::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_THROWENUMEXCEPTION_OFFSET))(this, F001312809ED3B48, E195662459BB85EA);
		}

		::System::Boolean TryReadFieldHeader(::System::Int32 AFE21B5EA2CE9E97)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_TRYREADFIELDHEADER_OFFSET))(this, AFE21B5EA2CE9E97);
		}

		static ::System::Void NoteObject(::System::Object* E195662459BB85EA, ::ProtoBuf::ProtoReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::System::Object*, ::ProtoBuf::ProtoReader*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOREADER_NOTEOBJECT_OFFSET))(E195662459BB85EA, E7463CBF5EA2F720);
		}
	};
}
