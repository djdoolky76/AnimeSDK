#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KBKAJAIENNP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FAJKLPAAKLO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FAJKLPAAKLO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FAJKLPAAKLO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7ABCA0)
#define FAJKLPAAKLO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FAJKLPAAKLO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7ABCE0)
#define FAJKLPAAKLO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7ABCF0)
#define FAJKLPAAKLO_IOPIFJGDCOF_1_OFFSET UNITYSDK_OFFSET(0x145B1DA0)
#define FAJKLPAAKLO_IOPIFJGDCOF_OFFSET UNITYSDK_OFFSET(0x145B1D00)
#define FAJKLPAAKLO___INIT_OFFSET UNITYSDK_OFFSET(0x7ABC80)

inline static constexpr unsigned int FAJKLPAAKLO_TypeDefinitionIndex = 15614;

struct alignas(8) FAJKLPAAKLO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJKLPAAKLO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FAJKLPAAKLO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJKLPAAKLO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FAJKLPAAKLO IOPIFJGDCOF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FAJKLPAAKLO CCPFNEJPEPE)
	{
		return ((::FAJKLPAAKLO(*)(::FlatBuffers::ByteBuffer*, ::FAJKLPAAKLO))((::PBYTE)hIl2Cpp + FAJKLPAAKLO_IOPIFJGDCOF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::FAJKLPAAKLO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FAJKLPAAKLO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FAJKLPAAKLO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FAJKLPAAKLO IOPIFJGDCOF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FAJKLPAAKLO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FAJKLPAAKLO_IOPIFJGDCOF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KBKAJAIENNP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KBKAJAIENNP&, ::System::Int32&))((::PBYTE)hIl2Cpp + FAJKLPAAKLO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KBKAJAIENNP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KBKAJAIENNP&))((::PBYTE)hIl2Cpp + FAJKLPAAKLO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJKLPAAKLO_IGEMJOIFLJN_OFFSET))(this);
	}
};
