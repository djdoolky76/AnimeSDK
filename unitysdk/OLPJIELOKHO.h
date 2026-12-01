#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PCPEMLKOOKM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OLPJIELOKHO_AJBGIGAICDP_1_OFFSET UNITYSDK_OFFSET(0x1DA2A1B0)
#define OLPJIELOKHO_AJBGIGAICDP_OFFSET UNITYSDK_OFFSET(0x1DA2A140)
#define OLPJIELOKHO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OLPJIELOKHO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OLPJIELOKHO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A4AF0)
#define OLPJIELOKHO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OLPJIELOKHO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A4B40)
#define OLPJIELOKHO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A4B30)
#define OLPJIELOKHO___INIT_OFFSET UNITYSDK_OFFSET(0x8A4AD0)

inline static constexpr unsigned int OLPJIELOKHO_TypeDefinitionIndex = 13830;

struct alignas(8) OLPJIELOKHO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLPJIELOKHO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLPJIELOKHO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OLPJIELOKHO AJBGIGAICDP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OLPJIELOKHO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLPJIELOKHO_AJBGIGAICDP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::OLPJIELOKHO AJBGIGAICDP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OLPJIELOKHO CCPFNEJPEPE)
	{
		return ((::OLPJIELOKHO(*)(::FlatBuffers::ByteBuffer*, ::OLPJIELOKHO))((::PBYTE)hIl2Cpp + OLPJIELOKHO_AJBGIGAICDP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::OLPJIELOKHO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OLPJIELOKHO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLPJIELOKHO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PCPEMLKOOKM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PCPEMLKOOKM&))((::PBYTE)hIl2Cpp + OLPJIELOKHO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLPJIELOKHO_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLPJIELOKHO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PCPEMLKOOKM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PCPEMLKOOKM&, ::System::Int32&))((::PBYTE)hIl2Cpp + OLPJIELOKHO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
