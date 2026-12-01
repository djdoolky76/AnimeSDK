#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BGDEMCAOCGI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PGIKPLOGNON_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PGIKPLOGNON_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PGIKPLOGNON_FJBEEMJFOLF_1_OFFSET UNITYSDK_OFFSET(0x1D55E290)
#define PGIKPLOGNON_FJBEEMJFOLF_OFFSET UNITYSDK_OFFSET(0x1D55E220)
#define PGIKPLOGNON_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89CC10)
#define PGIKPLOGNON_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PGIKPLOGNON_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89CC50)
#define PGIKPLOGNON_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89CC60)
#define PGIKPLOGNON___INIT_OFFSET UNITYSDK_OFFSET(0x89CBF0)

inline static constexpr unsigned int PGIKPLOGNON_TypeDefinitionIndex = 12868;

struct alignas(8) PGIKPLOGNON
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGIKPLOGNON_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGIKPLOGNON___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PGIKPLOGNON FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PGIKPLOGNON(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGIKPLOGNON_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PGIKPLOGNON FJBEEMJFOLF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PGIKPLOGNON(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PGIKPLOGNON_FJBEEMJFOLF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BGDEMCAOCGI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BGDEMCAOCGI&, ::System::Int32&))((::PBYTE)hIl2Cpp + PGIKPLOGNON_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGIKPLOGNON_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BGDEMCAOCGI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BGDEMCAOCGI&))((::PBYTE)hIl2Cpp + PGIKPLOGNON_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGIKPLOGNON_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PGIKPLOGNON FJBEEMJFOLF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PGIKPLOGNON CCPFNEJPEPE)
	{
		return ((::PGIKPLOGNON(*)(::FlatBuffers::ByteBuffer*, ::PGIKPLOGNON))((::PBYTE)hIl2Cpp + PGIKPLOGNON_FJBEEMJFOLF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
