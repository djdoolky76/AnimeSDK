#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MIFPBFAOLPC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JPPPGFLJEKC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JPPPGFLJEKC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JPPPGFLJEKC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8496D0)
#define JPPPGFLJEKC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JPPPGFLJEKC_HJGIEGHKKMG_1_OFFSET UNITYSDK_OFFSET(0x18252020)
#define JPPPGFLJEKC_HJGIEGHKKMG_OFFSET UNITYSDK_OFFSET(0x18251FB0)
#define JPPPGFLJEKC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8496B0)
#define JPPPGFLJEKC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8496C0)
#define JPPPGFLJEKC___INIT_OFFSET UNITYSDK_OFFSET(0x849690)

inline static constexpr unsigned int JPPPGFLJEKC_TypeDefinitionIndex = 13109;

struct alignas(8) JPPPGFLJEKC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPPGFLJEKC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPPPGFLJEKC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JPPPGFLJEKC HJGIEGHKKMG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JPPPGFLJEKC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPPPGFLJEKC_HJGIEGHKKMG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MIFPBFAOLPC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MIFPBFAOLPC&, ::System::Int32&))((::PBYTE)hIl2Cpp + JPPPGFLJEKC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPPGFLJEKC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPPGFLJEKC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JPPPGFLJEKC HJGIEGHKKMG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JPPPGFLJEKC CCPFNEJPEPE)
	{
		return ((::JPPPGFLJEKC(*)(::FlatBuffers::ByteBuffer*, ::JPPPGFLJEKC))((::PBYTE)hIl2Cpp + JPPPGFLJEKC_HJGIEGHKKMG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MIFPBFAOLPC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MIFPBFAOLPC&))((::PBYTE)hIl2Cpp + JPPPGFLJEKC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::JPPPGFLJEKC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JPPPGFLJEKC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPPPGFLJEKC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
