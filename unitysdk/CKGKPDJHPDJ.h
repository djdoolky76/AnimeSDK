#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OOPDONHKCCP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CKGKPDJHPDJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CKGKPDJHPDJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CKGKPDJHPDJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84ECF0)
#define CKGKPDJHPDJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CKGKPDJHPDJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84ECD0)
#define CKGKPDJHPDJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84ECE0)
#define CKGKPDJHPDJ_LLPLJHEKKCK_1_OFFSET UNITYSDK_OFFSET(0x186071D0)
#define CKGKPDJHPDJ_LLPLJHEKKCK_OFFSET UNITYSDK_OFFSET(0x18606F30)
#define CKGKPDJHPDJ___INIT_OFFSET UNITYSDK_OFFSET(0x84ECB0)

inline static constexpr unsigned int CKGKPDJHPDJ_TypeDefinitionIndex = 14419;

struct alignas(8) CKGKPDJHPDJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKGKPDJHPDJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKGKPDJHPDJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CKGKPDJHPDJ LLPLJHEKKCK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CKGKPDJHPDJ CCPFNEJPEPE)
	{
		return ((::CKGKPDJHPDJ(*)(::FlatBuffers::ByteBuffer*, ::CKGKPDJHPDJ))((::PBYTE)hIl2Cpp + CKGKPDJHPDJ_LLPLJHEKKCK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OOPDONHKCCP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OOPDONHKCCP&, ::System::Int32&))((::PBYTE)hIl2Cpp + CKGKPDJHPDJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::CKGKPDJHPDJ LLPLJHEKKCK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CKGKPDJHPDJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKGKPDJHPDJ_LLPLJHEKKCK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CKGKPDJHPDJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKGKPDJHPDJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::CKGKPDJHPDJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CKGKPDJHPDJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CKGKPDJHPDJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OOPDONHKCCP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OOPDONHKCCP&))((::PBYTE)hIl2Cpp + CKGKPDJHPDJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
