#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace System { class String; }

#define GOOGLE_PROTOBUF_FIELDCODEC_FORBOOL_1_OFFSET UNITYSDK_OFFSET(0x13C7A870)
#define GOOGLE_PROTOBUF_FIELDCODEC_FORBOOL_OFFSET UNITYSDK_OFFSET(0x13C7A860)
#define GOOGLE_PROTOBUF_FIELDCODEC_FORFLOAT_1_OFFSET UNITYSDK_OFFSET(0x13C7AC40)
#define GOOGLE_PROTOBUF_FIELDCODEC_FORFLOAT_OFFSET UNITYSDK_OFFSET(0x13C7AC30)
#define GOOGLE_PROTOBUF_FIELDCODEC_FORINT32_1_OFFSET UNITYSDK_OFFSET(0x13C7B070)
#define GOOGLE_PROTOBUF_FIELDCODEC_FORINT32_OFFSET UNITYSDK_OFFSET(0x13C58FA0)
#define GOOGLE_PROTOBUF_FIELDCODEC_FORINT64_1_OFFSET UNITYSDK_OFFSET(0x13C7B060)
#define GOOGLE_PROTOBUF_FIELDCODEC_FORINT64_OFFSET UNITYSDK_OFFSET(0x13C7AE70)
#define GOOGLE_PROTOBUF_FIELDCODEC_FORSINT32_1_OFFSET UNITYSDK_OFFSET(0x13C7A850)
#define GOOGLE_PROTOBUF_FIELDCODEC_FORSINT32_OFFSET UNITYSDK_OFFSET(0x13C7A690)
#define GOOGLE_PROTOBUF_FIELDCODEC_FORSTRING_1_OFFSET UNITYSDK_OFFSET(0x13C7B230)
#define GOOGLE_PROTOBUF_FIELDCODEC_FORSTRING_OFFSET UNITYSDK_OFFSET(0x13C491E0)
#define GOOGLE_PROTOBUF_FIELDCODEC_FORUINT32_1_OFFSET UNITYSDK_OFFSET(0x13C7B5C0)
#define GOOGLE_PROTOBUF_FIELDCODEC_FORUINT32_OFFSET UNITYSDK_OFFSET(0x13C7B400)
#define GOOGLE_PROTOBUF_FIELDCODEC_FORUINT64_1_OFFSET UNITYSDK_OFFSET(0x13C7AA60)
#define GOOGLE_PROTOBUF_FIELDCODEC_FORUINT64_OFFSET UNITYSDK_OFFSET(0x13C7AA50)

namespace Google::Protobuf
{
	inline static constexpr unsigned int FieldCodec_TypeDefinitionIndex = 56149;

	class FieldCodec : public ::System::Object
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::Int32>* ForSInt32(::System::UInt32 AF861BD530DB4C30, ::System::Int32 B4A7C8BA7EECA1DB)
		{
			return ((::Google::Protobuf::FieldCodec_1<::System::Int32>*(*)(::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC_FORSINT32_OFFSET))(AF861BD530DB4C30, B4A7C8BA7EECA1DB);
		}

		static ::Google::Protobuf::FieldCodec_1<::System::Int32>* ForSInt32_1(::System::UInt32 AF861BD530DB4C30)
		{
			return ((::Google::Protobuf::FieldCodec_1<::System::Int32>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC_FORSINT32_1_OFFSET))(AF861BD530DB4C30);
		}

		static ::Google::Protobuf::FieldCodec_1<::System::Boolean>* ForBool(::System::UInt32 AF861BD530DB4C30)
		{
			return ((::Google::Protobuf::FieldCodec_1<::System::Boolean>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC_FORBOOL_OFFSET))(AF861BD530DB4C30);
		}

		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>* ForUInt64(::System::UInt32 AF861BD530DB4C30)
		{
			return ((::Google::Protobuf::FieldCodec_1<::System::UInt64>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC_FORUINT64_OFFSET))(AF861BD530DB4C30);
		}

		static ::Google::Protobuf::FieldCodec_1<::System::Single>* ForFloat(::System::UInt32 AF861BD530DB4C30)
		{
			return ((::Google::Protobuf::FieldCodec_1<::System::Single>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC_FORFLOAT_OFFSET))(AF861BD530DB4C30);
		}

		static ::Google::Protobuf::FieldCodec_1<::System::Int64>* ForInt64(::System::UInt32 AF861BD530DB4C30, ::System::Int64 B4A7C8BA7EECA1DB)
		{
			return ((::Google::Protobuf::FieldCodec_1<::System::Int64>*(*)(::System::UInt32, ::System::Int64))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC_FORINT64_OFFSET))(AF861BD530DB4C30, B4A7C8BA7EECA1DB);
		}

		static ::Google::Protobuf::FieldCodec_1<::System::Int64>* ForInt64_1(::System::UInt32 AF861BD530DB4C30)
		{
			return ((::Google::Protobuf::FieldCodec_1<::System::Int64>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC_FORINT64_1_OFFSET))(AF861BD530DB4C30);
		}

		static ::Google::Protobuf::FieldCodec_1<::System::Int32>* ForInt32(::System::UInt32 AF861BD530DB4C30)
		{
			return ((::Google::Protobuf::FieldCodec_1<::System::Int32>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC_FORINT32_OFFSET))(AF861BD530DB4C30);
		}

		static ::Google::Protobuf::FieldCodec_1<::System::Boolean>* ForBool_1(::System::UInt32 AF861BD530DB4C30, ::System::Boolean B4A7C8BA7EECA1DB)
		{
			return ((::Google::Protobuf::FieldCodec_1<::System::Boolean>*(*)(::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC_FORBOOL_1_OFFSET))(AF861BD530DB4C30, B4A7C8BA7EECA1DB);
		}

		static ::Google::Protobuf::FieldCodec_1<::System::String*>* ForString(::System::UInt32 AF861BD530DB4C30)
		{
			return ((::Google::Protobuf::FieldCodec_1<::System::String*>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC_FORSTRING_OFFSET))(AF861BD530DB4C30);
		}

		static ::Google::Protobuf::FieldCodec_1<::System::Single>* ForFloat_1(::System::UInt32 AF861BD530DB4C30, ::System::Single B4A7C8BA7EECA1DB)
		{
			return ((::Google::Protobuf::FieldCodec_1<::System::Single>*(*)(::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC_FORFLOAT_1_OFFSET))(AF861BD530DB4C30, B4A7C8BA7EECA1DB);
		}

		static ::Google::Protobuf::FieldCodec_1<::System::String*>* ForString_1(::System::UInt32 AF861BD530DB4C30, ::System::String* B4A7C8BA7EECA1DB)
		{
			return ((::Google::Protobuf::FieldCodec_1<::System::String*>*(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC_FORSTRING_1_OFFSET))(AF861BD530DB4C30, B4A7C8BA7EECA1DB);
		}

		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>* ForUInt32(::System::UInt32 AF861BD530DB4C30, ::System::UInt32 B4A7C8BA7EECA1DB)
		{
			return ((::Google::Protobuf::FieldCodec_1<::System::UInt32>*(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC_FORUINT32_OFFSET))(AF861BD530DB4C30, B4A7C8BA7EECA1DB);
		}

		static ::Google::Protobuf::FieldCodec_1<::System::Int32>* ForInt32_1(::System::UInt32 AF861BD530DB4C30, ::System::Int32 B4A7C8BA7EECA1DB)
		{
			return ((::Google::Protobuf::FieldCodec_1<::System::Int32>*(*)(::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC_FORINT32_1_OFFSET))(AF861BD530DB4C30, B4A7C8BA7EECA1DB);
		}

		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>* ForUInt32_1(::System::UInt32 AF861BD530DB4C30)
		{
			return ((::Google::Protobuf::FieldCodec_1<::System::UInt32>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC_FORUINT32_1_OFFSET))(AF861BD530DB4C30);
		}

		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>* ForUInt64_1(::System::UInt32 AF861BD530DB4C30, ::System::UInt64 B4A7C8BA7EECA1DB)
		{
			return ((::Google::Protobuf::FieldCodec_1<::System::UInt64>*(*)(::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_FIELDCODEC_FORUINT64_1_OFFSET))(AF861BD530DB4C30, B4A7C8BA7EECA1DB);
		}
	};
}
