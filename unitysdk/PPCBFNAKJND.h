#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PDAEJBPPDKB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PPCBFNAKJND_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PPCBFNAKJND_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PPCBFNAKJND_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x858ED0)
#define PPCBFNAKJND_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PPCBFNAKJND_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x858F10)
#define PPCBFNAKJND_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x858F20)
#define PPCBFNAKJND_JAPOEADGLCK_1_OFFSET UNITYSDK_OFFSET(0x18C6CFB0)
#define PPCBFNAKJND_JAPOEADGLCK_OFFSET UNITYSDK_OFFSET(0x18C6CCD0)
#define PPCBFNAKJND___INIT_OFFSET UNITYSDK_OFFSET(0x858EB0)

inline static constexpr unsigned int PPCBFNAKJND_TypeDefinitionIndex = 17272;

struct alignas(8) PPCBFNAKJND
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCBFNAKJND_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPCBFNAKJND___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PPCBFNAKJND FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPCBFNAKJND(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPCBFNAKJND_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PPCBFNAKJND JAPOEADGLCK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PPCBFNAKJND CCPFNEJPEPE)
	{
		return ((::PPCBFNAKJND(*)(::FlatBuffers::ByteBuffer*, ::PPCBFNAKJND))((::PBYTE)hIl2Cpp + PPCBFNAKJND_JAPOEADGLCK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCBFNAKJND_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PDAEJBPPDKB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PDAEJBPPDKB&))((::PBYTE)hIl2Cpp + PPCBFNAKJND_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 NMBOACJDINC, ::System::Int32 FNBMEMFGPDM, ::PDAEJBPPDKB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::PDAEJBPPDKB&, ::System::Int32&))((::PBYTE)hIl2Cpp + PPCBFNAKJND_IANIECCBACE_OFFSET))(this, NMBOACJDINC, FNBMEMFGPDM, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::PPCBFNAKJND JAPOEADGLCK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPCBFNAKJND(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPCBFNAKJND_JAPOEADGLCK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCBFNAKJND_IGEMJOIFLJN_OFFSET))(this);
	}
};
