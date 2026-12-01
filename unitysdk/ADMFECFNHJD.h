#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OEKOIPACLEA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ADMFECFNHJD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ADMFECFNHJD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ADMFECFNHJD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D54B0)
#define ADMFECFNHJD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ADMFECFNHJD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D54F0)
#define ADMFECFNHJD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D5500)
#define ADMFECFNHJD_PJJPKDLEKDJ_1_OFFSET UNITYSDK_OFFSET(0x1532C350)
#define ADMFECFNHJD_PJJPKDLEKDJ_OFFSET UNITYSDK_OFFSET(0x1532C2E0)
#define ADMFECFNHJD___INIT_OFFSET UNITYSDK_OFFSET(0x7D5490)

inline static constexpr unsigned int ADMFECFNHJD_TypeDefinitionIndex = 11219;

struct alignas(8) ADMFECFNHJD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADMFECFNHJD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADMFECFNHJD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADMFECFNHJD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ADMFECFNHJD PJJPKDLEKDJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ADMFECFNHJD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADMFECFNHJD_PJJPKDLEKDJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::ADMFECFNHJD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ADMFECFNHJD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADMFECFNHJD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OEKOIPACLEA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OEKOIPACLEA&))((::PBYTE)hIl2Cpp + ADMFECFNHJD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 KAFJKIPNAJN, ::System::Int32 CELPMIOHAFB, ::OEKOIPACLEA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::OEKOIPACLEA&, ::System::Int32&))((::PBYTE)hIl2Cpp + ADMFECFNHJD_IANIECCBACE_OFFSET))(this, KAFJKIPNAJN, CELPMIOHAFB, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADMFECFNHJD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ADMFECFNHJD PJJPKDLEKDJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ADMFECFNHJD CCPFNEJPEPE)
	{
		return ((::ADMFECFNHJD(*)(::FlatBuffers::ByteBuffer*, ::ADMFECFNHJD))((::PBYTE)hIl2Cpp + ADMFECFNHJD_PJJPKDLEKDJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
