#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { template <typename T> class ValueReader_1; }
namespace Google::Protobuf { template <typename T> class ValueWriter_1; }
namespace System { class String; }

#define GOOGLE_PROTOBUF_FIELDCODEC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C7B5D0)
#define GOOGLE_PROTOBUF_FIELDCODEC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13C7B5F0)
#define GOOGLE_PROTOBUF_FIELDCODEC___C__FORBOOL_B__18_0_OFFSET UNITYSDK_OFFSET(0x13C7B670)
#define GOOGLE_PROTOBUF_FIELDCODEC___C__FORBOOL_B__18_1_OFFSET UNITYSDK_OFFSET(0x13C7B690)
#define GOOGLE_PROTOBUF_FIELDCODEC___C__FORFLOAT_B__29_0_OFFSET UNITYSDK_OFFSET(0x13C7B920)
#define GOOGLE_PROTOBUF_FIELDCODEC___C__FORFLOAT_B__29_1_OFFSET UNITYSDK_OFFSET(0x13C7B930)
#define GOOGLE_PROTOBUF_FIELDCODEC___C__FORINT32_B__19_0_OFFSET UNITYSDK_OFFSET(0x13C7B6A0)
#define GOOGLE_PROTOBUF_FIELDCODEC___C__FORINT32_B__19_1_OFFSET UNITYSDK_OFFSET(0x13C7B6B0)
#define GOOGLE_PROTOBUF_FIELDCODEC___C__FORINT64_B__24_0_OFFSET UNITYSDK_OFFSET(0x13C7B840)
#define GOOGLE_PROTOBUF_FIELDCODEC___C__FORINT64_B__24_1_OFFSET UNITYSDK_OFFSET(0x13C7B850)
#define GOOGLE_PROTOBUF_FIELDCODEC___C__FORSINT32_B__20_0_OFFSET UNITYSDK_OFFSET(0x13C7B750)
#define GOOGLE_PROTOBUF_FIELDCODEC___C__FORSINT32_B__20_1_OFFSET UNITYSDK_OFFSET(0x13C7B770)
#define GOOGLE_PROTOBUF_FIELDCODEC___C__FORSTRING_B__16_0_OFFSET UNITYSDK_OFFSET(0x13C7B600)
#define GOOGLE_PROTOBUF_FIELDCODEC___C__FORSTRING_B__16_1_OFFSET UNITYSDK_OFFSET(0x13C7B630)
#define GOOGLE_PROTOBUF_FIELDCODEC___C__FORUINT32_B__23_0_OFFSET UNITYSDK_OFFSET(0x13C7B7D0)
#define GOOGLE_PROTOBUF_FIELDCODEC___C__FORUINT32_B__23_1_OFFSET UNITYSDK_OFFSET(0x13C7B7E0)
#define GOOGLE_PROTOBUF_FIELDCODEC___C__FORUINT64_B__28_0_OFFSET UNITYSDK_OFFSET(0x13C7B8B0)
#define GOOGLE_PROTOBUF_FIELDCODEC___C__FORUINT64_B__28_1_OFFSET UNITYSDK_OFFSET(0x13C7B8C0)

namespace Google::Protobuf
{
	inline static constexpr unsigned int FieldCodec___c_TypeDefinitionIndex = 56143;

	class FieldCodec___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FieldCodec___c_TypeDefinitionIndex)->GetStaticField(0x22408, 2);
		}
		static ::Google::Protobuf::ValueReader_1<::System::Single>** StaticGet___9__29_0()
		{
			return (::Google::Protobuf::ValueReader_1<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(FieldCodec___c_TypeDefinitionIndex)->GetStaticField(0x22410, 2);
		}
		static ::Google::Protobuf::ValueWriter_1<::System::UInt64>** StaticGet___9__28_1()
		{
			return (::Google::Protobuf::ValueWriter_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(FieldCodec___c_TypeDefinitionIndex)->GetStaticField(0x22418, 2);
		}
		static ::Google::Protobuf::ValueWriter_1<::System::String*>** StaticGet___9__16_1()
		{
			return (::Google::Protobuf::ValueWriter_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FieldCodec___c_TypeDefinitionIndex)->GetStaticField(0x22420, 2);
		}
		static ::Google::Protobuf::ValueReader_1<::System::UInt32>** StaticGet___9__23_0()
		{
			return (::Google::Protobuf::ValueReader_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FieldCodec___c_TypeDefinitionIndex)->GetStaticField(0x22428, 2);
		}
		static ::Google::Protobuf::ValueWriter_1<::System::Boolean>** StaticGet___9__18_1()
		{
			return (::Google::Protobuf::ValueWriter_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(FieldCodec___c_TypeDefinitionIndex)->GetStaticField(0x22430, 2);
		}
		static ::Google::Protobuf::ValueReader_1<::System::Int32>** StaticGet___9__19_0()
		{
			return (::Google::Protobuf::ValueReader_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FieldCodec___c_TypeDefinitionIndex)->GetStaticField(0x22438, 2);
		}
		static ::Google::Protobuf::ValueWriter_1<::System::UInt32>** StaticGet___9__23_1()
		{
			return (::Google::Protobuf::ValueWriter_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FieldCodec___c_TypeDefinitionIndex)->GetStaticField(0x22440, 2);
		}
		static ::Google::Protobuf::ValueWriter_1<::System::Int64>** StaticGet___9__24_1()
		{
			return (::Google::Protobuf::ValueWriter_1<::System::Int64>**)Il2CppClass::FromTypeDefinitionIndex(FieldCodec___c_TypeDefinitionIndex)->GetStaticField(0x22448, 2);
		}
		static ::Google::Protobuf::ValueWriter_1<::System::Int32>** StaticGet___9__20_1()
		{
			return (::Google::Protobuf::ValueWriter_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FieldCodec___c_TypeDefinitionIndex)->GetStaticField(0x22450, 2);
		}
		static ::Google::Protobuf::ValueReader_1<::System::Int64>** StaticGet___9__24_0()
		{
			return (::Google::Protobuf::ValueReader_1<::System::Int64>**)Il2CppClass::FromTypeDefinitionIndex(FieldCodec___c_TypeDefinitionIndex)->GetStaticField(0x22458, 2);
		}
		static ::Google::Protobuf::ValueReader_1<::System::UInt64>** StaticGet___9__28_0()
		{
			return (::Google::Protobuf::ValueReader_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(FieldCodec___c_TypeDefinitionIndex)->GetStaticField(0x22460, 2);
		}
		static ::Google::Protobuf::ValueReader_1<::System::String*>** StaticGet___9__16_0()
		{
			return (::Google::Protobuf::ValueReader_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FieldCodec___c_TypeDefinitionIndex)->GetStaticField(0x22468, 2);
		}
		static ::Google::Protobuf::ValueWriter_1<::System::Int32>** StaticGet___9__19_1()
		{
			return (::Google::Protobuf::ValueWriter_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FieldCodec___c_TypeDefinitionIndex)->GetStaticField(0x22470, 2);
		}
		static ::Google::Protobuf::ValueReader_1<::System::Boolean>** StaticGet___9__18_0()
		{
			return (::Google::Protobuf::ValueReader_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(FieldCodec___c_TypeDefinitionIndex)->GetStaticField(0x22478, 2);
		}
		static ::Google::Protobuf::ValueReader_1<::System::Int32>** StaticGet___9__20_0()
		{
			return (::Google::Protobuf::ValueReader_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FieldCodec___c_TypeDefinitionIndex)->GetStaticField(0x22480, 2);
		}
		static ::Google::Protobuf::ValueWriter_1<::System::Single>** StaticGet___9__29_1()
		{
			return (::Google::Protobuf::ValueWriter_1<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(FieldCodec___c_TypeDefinitionIndex)->GetStaticField(0x22488, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC___C__CTOR_OFFSET))(this);
		}

		::System::String* _ForString_b__16_0(::Google::Protobuf::ParseContext& B3A520062982CAA4)
		{
			return ((::System::String*(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC___C__FORSTRING_B__16_0_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void _ForString_b__16_1(::Google::Protobuf::WriteContext& B3A520062982CAA4, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&, ::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC___C__FORSTRING_B__16_1_OFFSET))(this, B3A520062982CAA4, E195662459BB85EA);
		}

		::System::Boolean _ForBool_b__18_0(::Google::Protobuf::ParseContext& B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC___C__FORBOOL_B__18_0_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void _ForBool_b__18_1(::Google::Protobuf::WriteContext& B3A520062982CAA4, ::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC___C__FORBOOL_B__18_1_OFFSET))(this, B3A520062982CAA4, E195662459BB85EA);
		}

		::System::Int32 _ForInt32_b__19_0(::Google::Protobuf::ParseContext& B3A520062982CAA4)
		{
			return ((::System::Int32(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC___C__FORINT32_B__19_0_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void _ForInt32_b__19_1(::Google::Protobuf::WriteContext& F846B53F2831829D, ::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC___C__FORINT32_B__19_1_OFFSET))(this, F846B53F2831829D, E195662459BB85EA);
		}

		::System::Int32 _ForSInt32_b__20_0(::Google::Protobuf::ParseContext& B3A520062982CAA4)
		{
			return ((::System::Int32(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC___C__FORSINT32_B__20_0_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void _ForSInt32_b__20_1(::Google::Protobuf::WriteContext& F846B53F2831829D, ::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC___C__FORSINT32_B__20_1_OFFSET))(this, F846B53F2831829D, E195662459BB85EA);
		}

		::System::UInt32 _ForUInt32_b__23_0(::Google::Protobuf::ParseContext& B3A520062982CAA4)
		{
			return ((::System::UInt32(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC___C__FORUINT32_B__23_0_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void _ForUInt32_b__23_1(::Google::Protobuf::WriteContext& F846B53F2831829D, ::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC___C__FORUINT32_B__23_1_OFFSET))(this, F846B53F2831829D, E195662459BB85EA);
		}

		::System::Int64 _ForInt64_b__24_0(::Google::Protobuf::ParseContext& B3A520062982CAA4)
		{
			return ((::System::Int64(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC___C__FORINT64_B__24_0_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void _ForInt64_b__24_1(::Google::Protobuf::WriteContext& F846B53F2831829D, ::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&, ::System::Int64))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC___C__FORINT64_B__24_1_OFFSET))(this, F846B53F2831829D, E195662459BB85EA);
		}

		::System::UInt64 _ForUInt64_b__28_0(::Google::Protobuf::ParseContext& B3A520062982CAA4)
		{
			return ((::System::UInt64(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC___C__FORUINT64_B__28_0_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void _ForUInt64_b__28_1(::Google::Protobuf::WriteContext& F846B53F2831829D, ::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&, ::System::UInt64))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC___C__FORUINT64_B__28_1_OFFSET))(this, F846B53F2831829D, E195662459BB85EA);
		}

		::System::Single _ForFloat_b__29_0(::Google::Protobuf::ParseContext& B3A520062982CAA4)
		{
			return ((::System::Single(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC___C__FORFLOAT_B__29_0_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void _ForFloat_b__29_1(::Google::Protobuf::WriteContext& F846B53F2831829D, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&, ::System::Single))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC___C__FORFLOAT_B__29_1_OFFSET))(this, F846B53F2831829D, E195662459BB85EA);
		}
	};
}
