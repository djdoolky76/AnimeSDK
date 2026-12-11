#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/PrefixStyle.h"
#include "unitysdk/ProtoBuf/WireType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ProtoBuf/SubItemToken.h"

namespace ProtoBuf { class IExtensible; }
namespace ProtoBuf { class NetObjectCache; }
namespace ProtoBuf { class SerializationContext; }
namespace ProtoBuf::Meta { class MutableList; }
namespace ProtoBuf::Meta { class TypeModel; }
namespace System { class Exception; }
namespace System { class String; }
namespace System { class Type; }
namespace System::IO { class Stream; }
namespace System::Text { class UTF8Encoding; }

#define PROTOBUF_PROTOWRITER_APPENDEXTENSIONDATA_OFFSET UNITYSDK_OFFSET(0x703F500)
#define PROTOBUF_PROTOWRITER_CHECKDEPTHFLUSHLOCK_OFFSET UNITYSDK_OFFSET(0x70401C0)
#define PROTOBUF_PROTOWRITER_CHECKRECURSIONSTACKANDPUSH_OFFSET UNITYSDK_OFFSET(0x7040940)
#define PROTOBUF_PROTOWRITER_CLEARPACKEDFIELD_OFFSET UNITYSDK_OFFSET(0x703FE60)
#define PROTOBUF_PROTOWRITER_CLOSE_OFFSET UNITYSDK_OFFSET(0x703DEA0)
#define PROTOBUF_PROTOWRITER_COPYRAWFROMSTREAM_OFFSET UNITYSDK_OFFSET(0x703C9A0)
#define PROTOBUF_PROTOWRITER_CREATEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x703B3C0)
#define PROTOBUF_PROTOWRITER_CREATE_OFFSET UNITYSDK_OFFSET(0x7040B40)
#define PROTOBUF_PROTOWRITER_DEMANDSPACE_OFFSET UNITYSDK_OFFSET(0x703B580)
#define PROTOBUF_PROTOWRITER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x703D7B0)
#define PROTOBUF_PROTOWRITER_ENDSUBITEM_1_OFFSET UNITYSDK_OFFSET(0x703D640)
#define PROTOBUF_PROTOWRITER_ENDSUBITEM_OFFSET UNITYSDK_OFFSET(0x703CC30)
#define PROTOBUF_PROTOWRITER_FLUSH_OFFSET UNITYSDK_OFFSET(0x703B2C0)
#define PROTOBUF_PROTOWRITER_GETLONGPOSITION_OFFSET UNITYSDK_OFFSET(0x7040110)
#define PROTOBUF_PROTOWRITER_GETPOSITION_OFFSET UNITYSDK_OFFSET(0x703DF80)
#define PROTOBUF_PROTOWRITER_GETTYPEKEY_OFFSET UNITYSDK_OFFSET(0x7040050)
#define PROTOBUF_PROTOWRITER_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x7040930)
#define PROTOBUF_PROTOWRITER_GET_MODEL_OFFSET UNITYSDK_OFFSET(0x7040C20)
#define PROTOBUF_PROTOWRITER_GET_NETCACHE_OFFSET UNITYSDK_OFFSET(0x703AB20)
#define PROTOBUF_PROTOWRITER_GET_WIRETYPE_OFFSET UNITYSDK_OFFSET(0x703FA80)
#define PROTOBUF_PROTOWRITER_INCREMENTEDANDRESET_OFFSET UNITYSDK_OFFSET(0x703B680)
#define PROTOBUF_PROTOWRITER_POPRECURSIONSTACK_OFFSET UNITYSDK_OFFSET(0x703D260)
#define PROTOBUF_PROTOWRITER_SERIALIZETYPE_OFFSET UNITYSDK_OFFSET(0x703EA20)
#define PROTOBUF_PROTOWRITER_SETPACKEDFIELD_OFFSET UNITYSDK_OFFSET(0x703D530)
#define PROTOBUF_PROTOWRITER_SETROOTOBJECT_OFFSET UNITYSDK_OFFSET(0x70403D0)
#define PROTOBUF_PROTOWRITER_STARTSUBITEM_1_OFFSET UNITYSDK_OFFSET(0x703DA40)
#define PROTOBUF_PROTOWRITER_STARTSUBITEM_OFFSET UNITYSDK_OFFSET(0x703D970)
#define PROTOBUF_PROTOWRITER_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x703D710)
#define PROTOBUF_PROTOWRITER_THROWENUMEXCEPTION_OFFSET UNITYSDK_OFFSET(0x7040C30)
#define PROTOBUF_PROTOWRITER_TRYFLUSHORRESIZE_OFFSET UNITYSDK_OFFSET(0x703E040)
#define PROTOBUF_PROTOWRITER_WRITEBOOLEAN_OFFSET UNITYSDK_OFFSET(0x703AB30)
#define PROTOBUF_PROTOWRITER_WRITEBYTES_1_OFFSET UNITYSDK_OFFSET(0x70402C0)
#define PROTOBUF_PROTOWRITER_WRITEBYTES_OFFSET UNITYSDK_OFFSET(0x703ADB0)
#define PROTOBUF_PROTOWRITER_WRITEBYTE_OFFSET UNITYSDK_OFFSET(0x703DDE0)
#define PROTOBUF_PROTOWRITER_WRITEDOUBLE_OFFSET UNITYSDK_OFFSET(0x703EFD0)
#define PROTOBUF_PROTOWRITER_WRITEFIELDHEADER_OFFSET UNITYSDK_OFFSET(0x703E3F0)
#define PROTOBUF_PROTOWRITER_WRITEHEADERCORE_OFFSET UNITYSDK_OFFSET(0x703D310)
#define PROTOBUF_PROTOWRITER_WRITEINT16_OFFSET UNITYSDK_OFFSET(0x703FF90)
#define PROTOBUF_PROTOWRITER_WRITEINT32TOBUFFER_OFFSET UNITYSDK_OFFSET(0x703D3E0)
#define PROTOBUF_PROTOWRITER_WRITEINT32_OFFSET UNITYSDK_OFFSET(0x703C210)
#define PROTOBUF_PROTOWRITER_WRITEINT64_OFFSET UNITYSDK_OFFSET(0x703B880)
#define PROTOBUF_PROTOWRITER_WRITEOBJECT_1_OFFSET UNITYSDK_OFFSET(0x7040490)
#define PROTOBUF_PROTOWRITER_WRITEOBJECT_OFFSET UNITYSDK_OFFSET(0x703FA90)
#define PROTOBUF_PROTOWRITER_WRITEPACKEDPREFIX_OFFSET UNITYSDK_OFFSET(0x703E190)
#define PROTOBUF_PROTOWRITER_WRITERECURSIONSAFEOBJECT_OFFSET UNITYSDK_OFFSET(0x703F1D0)
#define PROTOBUF_PROTOWRITER_WRITESBYTE_OFFSET UNITYSDK_OFFSET(0x7040870)
#define PROTOBUF_PROTOWRITER_WRITESINGLE_OFFSET UNITYSDK_OFFSET(0x703EE30)
#define PROTOBUF_PROTOWRITER_WRITESTRING_OFFSET UNITYSDK_OFFSET(0x703EAF0)
#define PROTOBUF_PROTOWRITER_WRITETYPE_OFFSET UNITYSDK_OFFSET(0x703E830)
#define PROTOBUF_PROTOWRITER_WRITEUINT16_OFFSET UNITYSDK_OFFSET(0x703D8B0)
#define PROTOBUF_PROTOWRITER_WRITEUINT32VARIANT_OFFSET UNITYSDK_OFFSET(0x703B150)
#define PROTOBUF_PROTOWRITER_WRITEUINT32_OFFSET UNITYSDK_OFFSET(0x703AC00)
#define PROTOBUF_PROTOWRITER_WRITEUINT64VARIANT_OFFSET UNITYSDK_OFFSET(0x703C090)
#define PROTOBUF_PROTOWRITER_WRITEUINT64_OFFSET UNITYSDK_OFFSET(0x703F8B0)
#define PROTOBUF_PROTOWRITER_ZIG_1_OFFSET UNITYSDK_OFFSET(0x703DD40)
#define PROTOBUF_PROTOWRITER_ZIG_OFFSET UNITYSDK_OFFSET(0x703BFE0)
#define PROTOBUF_PROTOWRITER__CCTOR_OFFSET UNITYSDK_OFFSET(0x703EDE0)
#define PROTOBUF_PROTOWRITER__CTOR_OFFSET UNITYSDK_OFFSET(0x703B740)

namespace ProtoBuf
{
	inline static constexpr unsigned int ProtoWriter_TypeDefinitionIndex = 35476;

	class ProtoWriter : public ::System::Object
	{
	public:
		static ::System::Text::UTF8Encoding** StaticGet_encoding()
		{
			return (::System::Text::UTF8Encoding**)Il2CppClass::FromTypeDefinitionIndex(ProtoWriter_TypeDefinitionIndex)->GetStaticField(0x1C380, 2);
		}
		// static const ::System::Int32 RecursionCheckDepth = 0x19; // 0x0
		::System::IO::Stream* dest; // 0x10
		::ProtoBuf::Meta::MutableList* recursionStack; // 0x18
		::ProtoBuf::Meta::TypeModel* model; // 0x20
		::ProtoBuf::SerializationContext* context; // 0x28
		::Il2CppArray<::System::Byte>* ioBuffer; // 0x30
		::ProtoBuf::NetObjectCache* netCache; // 0x38
		::System::Int64 position64; // 0x40
		::System::Int32 packedFieldNumber; // 0x48
		::System::Int32 ioIndex; // 0x4C
		::System::Int32 flushLock; // 0x50
		::ProtoBuf::WireType wireType; // 0x54
		::System::Int32 fieldNumber; // 0x58
		::System::Int32 depth; // 0x5C

		::System::Void _ctor(::System::IO::Stream* BBF0633549F8E249, ::ProtoBuf::Meta::TypeModel* A73E239376206370, ::ProtoBuf::SerializationContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::ProtoBuf::Meta::TypeModel*, ::ProtoBuf::SerializationContext*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER__CTOR_OFFSET))(this, BBF0633549F8E249, A73E239376206370, EFF8DE3240CAF48C);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER__CCTOR_OFFSET))();
		}

		::ProtoBuf::NetObjectCache* get_NetCache()
		{
			return ((::ProtoBuf::NetObjectCache*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_GET_NETCACHE_OFFSET))(this);
		}

		static ::System::Void WriteBoolean(::System::Boolean E195662459BB85EA, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::Boolean, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_WRITEBOOLEAN_OFFSET))(E195662459BB85EA, B206610914361C19);
		}

		static ::System::Void WriteBytes(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_WRITEBYTES_OFFSET))(AB86B43DFE29D347, A9B543FB0CE9D405, A766843D968F3F74, B206610914361C19);
		}

		static ::System::Void WriteInt64(::System::Int64 E195662459BB85EA, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::Int64, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_WRITEINT64_OFFSET))(E195662459BB85EA, B206610914361C19);
		}

		static ::System::UInt64 Zig(::System::Int64 E195662459BB85EA)
		{
			return ((::System::UInt64(*)(::System::Int64))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_ZIG_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void CopyRawFromStream(::System::IO::Stream* FF234AD3F764F6AB, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::IO::Stream*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_COPYRAWFROMSTREAM_OFFSET))(FF234AD3F764F6AB, B206610914361C19);
		}

		static ::System::Void EndSubItem(::ProtoBuf::SubItemToken A4C19CAA06F8B520, ::ProtoBuf::ProtoWriter* B206610914361C19, ::ProtoBuf::PrefixStyle BF5A4BA0841CCB5A)
		{
			return ((::System::Void(*)(::ProtoBuf::SubItemToken, ::ProtoBuf::ProtoWriter*, ::ProtoBuf::PrefixStyle))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_ENDSUBITEM_OFFSET))(A4C19CAA06F8B520, B206610914361C19, BF5A4BA0841CCB5A);
		}

		static ::System::Void WriteUInt32(::System::UInt32 E195662459BB85EA, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::UInt32, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_WRITEUINT32_OFFSET))(E195662459BB85EA, B206610914361C19);
		}

		static ::System::Void SetPackedField(::System::Int32 F60D58D966CF3DC5, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::Int32, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_SETPACKEDFIELD_OFFSET))(F60D58D966CF3DC5, B206610914361C19);
		}

		static ::System::Void EndSubItem_1(::ProtoBuf::SubItemToken A4C19CAA06F8B520, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::ProtoBuf::SubItemToken, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_ENDSUBITEM_1_OFFSET))(A4C19CAA06F8B520, B206610914361C19);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		static ::System::Void WriteUInt16(::System::UInt16 E195662459BB85EA, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::UInt16, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_WRITEUINT16_OFFSET))(E195662459BB85EA, B206610914361C19);
		}

		static ::ProtoBuf::SubItemToken StartSubItem(::System::Object* F8485DE5DDA91C0A, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::ProtoBuf::SubItemToken(*)(::System::Object*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_STARTSUBITEM_OFFSET))(F8485DE5DDA91C0A, B206610914361C19);
		}

		static ::System::UInt32 Zig_1(::System::Int32 E195662459BB85EA)
		{
			return ((::System::UInt32(*)(::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_ZIG_1_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void WriteByte(::System::Byte E195662459BB85EA, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::Byte, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_WRITEBYTE_OFFSET))(E195662459BB85EA, B206610914361C19);
		}

		static ::System::Void IncrementedAndReset(::System::Int32 A766843D968F3F74, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::Int32, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_INCREMENTEDANDRESET_OFFSET))(A766843D968F3F74, B206610914361C19);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_CLOSE_OFFSET))(this);
		}

		static ::System::Int32 GetPosition(::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Int32(*)(::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_GETPOSITION_OFFSET))(B206610914361C19);
		}

		static ::System::Void TryFlushOrResize(::System::Int32 EC6A00F258705E4E, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::Int32, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_TRYFLUSHORRESIZE_OFFSET))(EC6A00F258705E4E, B206610914361C19);
		}

		static ::System::Void WritePackedPrefix(::System::Int32 B48C3841929BDB9A, ::ProtoBuf::WireType F9C023A500CC4808, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::Int32, ::ProtoBuf::WireType, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_WRITEPACKEDPREFIX_OFFSET))(B48C3841929BDB9A, F9C023A500CC4808, B206610914361C19);
		}

		static ::System::Void WriteFieldHeader(::System::Int32 F60D58D966CF3DC5, ::ProtoBuf::WireType F9C023A500CC4808, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::Int32, ::ProtoBuf::WireType, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_WRITEFIELDHEADER_OFFSET))(F60D58D966CF3DC5, F9C023A500CC4808, B206610914361C19);
		}

		::System::Void PopRecursionStack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_POPRECURSIONSTACK_OFFSET))(this);
		}

		static ::System::Void WriteType(::System::Type* E195662459BB85EA, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::Type*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_WRITETYPE_OFFSET))(E195662459BB85EA, B206610914361C19);
		}

		static ::System::Void WriteSingle(::System::Single E195662459BB85EA, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::Single, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_WRITESINGLE_OFFSET))(E195662459BB85EA, B206610914361C19);
		}

		static ::System::Void WriteRecursionSafeObject(::System::Object* E195662459BB85EA, ::System::Int32 A4976DFCF4542F84, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Int32, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_WRITERECURSIONSAFEOBJECT_OFFSET))(E195662459BB85EA, A4976DFCF4542F84, B206610914361C19);
		}

		static ::System::Void AppendExtensionData(::ProtoBuf::IExtensible* F8485DE5DDA91C0A, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::ProtoBuf::IExtensible*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_APPENDEXTENSIONDATA_OFFSET))(F8485DE5DDA91C0A, B206610914361C19);
		}

		static ::System::Void WriteUInt64(::System::UInt64 E195662459BB85EA, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::UInt64, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_WRITEUINT64_OFFSET))(E195662459BB85EA, B206610914361C19);
		}

		::ProtoBuf::WireType get_WireType()
		{
			return ((::ProtoBuf::WireType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_GET_WIRETYPE_OFFSET))(this);
		}

		static ::System::Void WriteUInt64Variant(::System::UInt64 E195662459BB85EA, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::UInt64, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_WRITEUINT64VARIANT_OFFSET))(E195662459BB85EA, B206610914361C19);
		}

		static ::System::Void WriteObject(::System::Object* E195662459BB85EA, ::System::Int32 A4976DFCF4542F84, ::ProtoBuf::ProtoWriter* B206610914361C19, ::ProtoBuf::PrefixStyle BF5A4BA0841CCB5A, ::System::Int32 F60D58D966CF3DC5)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Int32, ::ProtoBuf::ProtoWriter*, ::ProtoBuf::PrefixStyle, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_WRITEOBJECT_OFFSET))(E195662459BB85EA, A4976DFCF4542F84, B206610914361C19, BF5A4BA0841CCB5A, F60D58D966CF3DC5);
		}

		static ::System::Void WriteString(::System::String* E195662459BB85EA, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::String*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_WRITESTRING_OFFSET))(E195662459BB85EA, B206610914361C19);
		}

		static ::System::Void ClearPackedField(::System::Int32 F60D58D966CF3DC5, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::Int32, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_CLEARPACKEDFIELD_OFFSET))(F60D58D966CF3DC5, B206610914361C19);
		}

		static ::System::Void WriteInt16(::System::Int16 E195662459BB85EA, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::Int16, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_WRITEINT16_OFFSET))(E195662459BB85EA, B206610914361C19);
		}

		::System::Int32 GetTypeKey(::System::Type*& F001312809ED3B48)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Type*&))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_GETTYPEKEY_OFFSET))(this, F001312809ED3B48);
		}

		static ::System::Int64 GetLongPosition(::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Int64(*)(::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_GETLONGPOSITION_OFFSET))(B206610914361C19);
		}

		::System::Void CheckDepthFlushlock()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_CHECKDEPTHFLUSHLOCK_OFFSET))(this);
		}

		static ::System::Void WriteBytes_1(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Byte>*, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_WRITEBYTES_1_OFFSET))(AB86B43DFE29D347, B206610914361C19);
		}

		static ::System::Void Flush(::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_FLUSH_OFFSET))(B206610914361C19);
		}

		static ::System::Void WriteUInt32Variant(::System::UInt32 E195662459BB85EA, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::UInt32, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_WRITEUINT32VARIANT_OFFSET))(E195662459BB85EA, B206610914361C19);
		}

		::System::Void SetRootObject(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_SETROOTOBJECT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void DemandSpace(::System::Int32 EC6A00F258705E4E, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::Int32, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_DEMANDSPACE_OFFSET))(EC6A00F258705E4E, B206610914361C19);
		}

		static ::System::Void WriteObject_1(::System::Object* E195662459BB85EA, ::System::Int32 A4976DFCF4542F84, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Int32, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_WRITEOBJECT_1_OFFSET))(E195662459BB85EA, A4976DFCF4542F84, B206610914361C19);
		}

		static ::System::Exception* CreateException(::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Exception*(*)(::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_CREATEEXCEPTION_OFFSET))(B206610914361C19);
		}

		static ::System::Void WriteSByte(::System::SByte E195662459BB85EA, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::SByte, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_WRITESBYTE_OFFSET))(E195662459BB85EA, B206610914361C19);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_DISPOSE_OFFSET))(this);
		}

		::ProtoBuf::SerializationContext* get_Context()
		{
			return ((::ProtoBuf::SerializationContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_GET_CONTEXT_OFFSET))(this);
		}

		static ::System::Void WriteInt32(::System::Int32 E195662459BB85EA, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::Int32, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_WRITEINT32_OFFSET))(E195662459BB85EA, B206610914361C19);
		}

		::System::Void CheckRecursionStackAndPush(::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_CHECKRECURSIONSTACKANDPUSH_OFFSET))(this, F8485DE5DDA91C0A);
		}

		static ::ProtoBuf::ProtoWriter* Create(::System::IO::Stream* BBF0633549F8E249, ::ProtoBuf::Meta::TypeModel* A73E239376206370, ::ProtoBuf::SerializationContext* EFF8DE3240CAF48C)
		{
			return ((::ProtoBuf::ProtoWriter*(*)(::System::IO::Stream*, ::ProtoBuf::Meta::TypeModel*, ::ProtoBuf::SerializationContext*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_CREATE_OFFSET))(BBF0633549F8E249, A73E239376206370, EFF8DE3240CAF48C);
		}

		::System::String* SerializeType(::System::Type* F001312809ED3B48)
		{
			return ((::System::String*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_SERIALIZETYPE_OFFSET))(this, F001312809ED3B48);
		}

		static ::System::Void WriteDouble(::System::Double E195662459BB85EA, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::Double, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_WRITEDOUBLE_OFFSET))(E195662459BB85EA, B206610914361C19);
		}

		static ::ProtoBuf::SubItemToken StartSubItem_1(::System::Object* F8485DE5DDA91C0A, ::ProtoBuf::ProtoWriter* B206610914361C19, ::System::Boolean F809A287B507CBA2)
		{
			return ((::ProtoBuf::SubItemToken(*)(::System::Object*, ::ProtoBuf::ProtoWriter*, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_STARTSUBITEM_1_OFFSET))(F8485DE5DDA91C0A, B206610914361C19, F809A287B507CBA2);
		}

		::ProtoBuf::Meta::TypeModel* get_Model()
		{
			return ((::ProtoBuf::Meta::TypeModel*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_GET_MODEL_OFFSET))(this);
		}

		static ::System::Void ThrowEnumException(::ProtoBuf::ProtoWriter* B206610914361C19, ::System::Object* E1D382F194E426F4)
		{
			return ((::System::Void(*)(::ProtoBuf::ProtoWriter*, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_THROWENUMEXCEPTION_OFFSET))(B206610914361C19, E1D382F194E426F4);
		}

		static ::System::Void WriteHeaderCore(::System::Int32 F60D58D966CF3DC5, ::ProtoBuf::WireType F9C023A500CC4808, ::ProtoBuf::ProtoWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::System::Int32, ::ProtoBuf::WireType, ::ProtoBuf::ProtoWriter*))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_WRITEHEADERCORE_OFFSET))(F60D58D966CF3DC5, F9C023A500CC4808, B206610914361C19);
		}

		static ::System::Void WriteInt32ToBuffer(::System::Int32 E195662459BB85EA, ::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOWRITER_WRITEINT32TOBUFFER_OFFSET))(E195662459BB85EA, BB05D173188559F3, A49D34EC4D431153);
		}
	};
}
