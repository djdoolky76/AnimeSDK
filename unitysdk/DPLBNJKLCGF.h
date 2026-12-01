#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PJODEOEBKOK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DPLBNJKLCGF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DPLBNJKLCGF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DPLBNJKLCGF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B9C90)
#define DPLBNJKLCGF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DPLBNJKLCGF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B9C70)
#define DPLBNJKLCGF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B9C80)
#define DPLBNJKLCGF_KDHELCGAMOD_1_OFFSET UNITYSDK_OFFSET(0x149EA9E0)
#define DPLBNJKLCGF_KDHELCGAMOD_OFFSET UNITYSDK_OFFSET(0x149EA940)
#define DPLBNJKLCGF___INIT_OFFSET UNITYSDK_OFFSET(0x7B9C50)

inline static constexpr unsigned int DPLBNJKLCGF_TypeDefinitionIndex = 16223;

struct alignas(8) DPLBNJKLCGF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPLBNJKLCGF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPLBNJKLCGF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PJODEOEBKOK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PJODEOEBKOK&, ::System::Int32&))((::PBYTE)hIl2Cpp + DPLBNJKLCGF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPLBNJKLCGF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DPLBNJKLCGF KDHELCGAMOD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DPLBNJKLCGF CCPFNEJPEPE)
	{
		return ((::DPLBNJKLCGF(*)(::FlatBuffers::ByteBuffer*, ::DPLBNJKLCGF))((::PBYTE)hIl2Cpp + DPLBNJKLCGF_KDHELCGAMOD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPLBNJKLCGF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::DPLBNJKLCGF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPLBNJKLCGF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPLBNJKLCGF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DPLBNJKLCGF KDHELCGAMOD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPLBNJKLCGF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPLBNJKLCGF_KDHELCGAMOD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PJODEOEBKOK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PJODEOEBKOK&))((::PBYTE)hIl2Cpp + DPLBNJKLCGF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
