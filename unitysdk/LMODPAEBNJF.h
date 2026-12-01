#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BLIKONKMBBC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LMODPAEBNJF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LMODPAEBNJF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LMODPAEBNJF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8869A0)
#define LMODPAEBNJF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LMODPAEBNJF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x886980)
#define LMODPAEBNJF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x886990)
#define LMODPAEBNJF_MKCGALILMJI_1_OFFSET UNITYSDK_OFFSET(0x1BB7B310)
#define LMODPAEBNJF_MKCGALILMJI_OFFSET UNITYSDK_OFFSET(0x1BB7B270)
#define LMODPAEBNJF___INIT_OFFSET UNITYSDK_OFFSET(0x886960)

inline static constexpr unsigned int LMODPAEBNJF_TypeDefinitionIndex = 9990;

struct alignas(8) LMODPAEBNJF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMODPAEBNJF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMODPAEBNJF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BLIKONKMBBC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BLIKONKMBBC&))((::PBYTE)hIl2Cpp + LMODPAEBNJF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BLIKONKMBBC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BLIKONKMBBC&, ::System::Int32&))((::PBYTE)hIl2Cpp + LMODPAEBNJF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMODPAEBNJF_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMODPAEBNJF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::LMODPAEBNJF MKCGALILMJI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LMODPAEBNJF CCPFNEJPEPE)
	{
		return ((::LMODPAEBNJF(*)(::FlatBuffers::ByteBuffer*, ::LMODPAEBNJF))((::PBYTE)hIl2Cpp + LMODPAEBNJF_MKCGALILMJI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::LMODPAEBNJF MKCGALILMJI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LMODPAEBNJF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMODPAEBNJF_MKCGALILMJI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::LMODPAEBNJF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LMODPAEBNJF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMODPAEBNJF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
