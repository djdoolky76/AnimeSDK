#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LNHALCIEADO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LIEOIONAOKJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LIEOIONAOKJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LIEOIONAOKJ_ENKBDHHNFFO_1_OFFSET UNITYSDK_OFFSET(0x18D6A5A0)
#define LIEOIONAOKJ_ENKBDHHNFFO_OFFSET UNITYSDK_OFFSET(0x18D6A500)
#define LIEOIONAOKJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85DB40)
#define LIEOIONAOKJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LIEOIONAOKJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x85DB80)
#define LIEOIONAOKJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85DB90)
#define LIEOIONAOKJ___INIT_OFFSET UNITYSDK_OFFSET(0x85DB20)

inline static constexpr unsigned int LIEOIONAOKJ_TypeDefinitionIndex = 17236;

struct alignas(8) LIEOIONAOKJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEOIONAOKJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LIEOIONAOKJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LIEOIONAOKJ ENKBDHHNFFO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LIEOIONAOKJ CCPFNEJPEPE)
	{
		return ((::LIEOIONAOKJ(*)(::FlatBuffers::ByteBuffer*, ::LIEOIONAOKJ))((::PBYTE)hIl2Cpp + LIEOIONAOKJ_ENKBDHHNFFO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::LIEOIONAOKJ ENKBDHHNFFO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LIEOIONAOKJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LIEOIONAOKJ_ENKBDHHNFFO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::LIEOIONAOKJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LIEOIONAOKJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LIEOIONAOKJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LNHALCIEADO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LNHALCIEADO&, ::System::Int32&))((::PBYTE)hIl2Cpp + LIEOIONAOKJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEOIONAOKJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEOIONAOKJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LNHALCIEADO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LNHALCIEADO&))((::PBYTE)hIl2Cpp + LIEOIONAOKJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
