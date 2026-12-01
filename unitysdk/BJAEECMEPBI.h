#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OFEGGBIGDNG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BJAEECMEPBI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BJAEECMEPBI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BJAEECMEPBI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D1CE0)
#define BJAEECMEPBI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BJAEECMEPBI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D1CC0)
#define BJAEECMEPBI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D1CD0)
#define BJAEECMEPBI_KLBALKEKDAK_1_OFFSET UNITYSDK_OFFSET(0x15283B80)
#define BJAEECMEPBI_KLBALKEKDAK_OFFSET UNITYSDK_OFFSET(0x15283B10)
#define BJAEECMEPBI___INIT_OFFSET UNITYSDK_OFFSET(0x7D1CA0)

inline static constexpr unsigned int BJAEECMEPBI_TypeDefinitionIndex = 11852;

struct alignas(8) BJAEECMEPBI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJAEECMEPBI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BJAEECMEPBI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OFEGGBIGDNG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OFEGGBIGDNG&))((::PBYTE)hIl2Cpp + BJAEECMEPBI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OFEGGBIGDNG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OFEGGBIGDNG&, ::System::Int32&))((::PBYTE)hIl2Cpp + BJAEECMEPBI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJAEECMEPBI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BJAEECMEPBI KLBALKEKDAK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BJAEECMEPBI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BJAEECMEPBI_KLBALKEKDAK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::BJAEECMEPBI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BJAEECMEPBI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BJAEECMEPBI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJAEECMEPBI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BJAEECMEPBI KLBALKEKDAK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BJAEECMEPBI CCPFNEJPEPE)
	{
		return ((::BJAEECMEPBI(*)(::FlatBuffers::ByteBuffer*, ::BJAEECMEPBI))((::PBYTE)hIl2Cpp + BJAEECMEPBI_KLBALKEKDAK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
