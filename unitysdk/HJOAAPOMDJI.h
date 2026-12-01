#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AFLMLDFPHPK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HJOAAPOMDJI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HJOAAPOMDJI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HJOAAPOMDJI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x892560)
#define HJOAAPOMDJI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HJOAAPOMDJI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x892540)
#define HJOAAPOMDJI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x892550)
#define HJOAAPOMDJI_KKHHJPKDBHM_1_OFFSET UNITYSDK_OFFSET(0x1CB8F570)
#define HJOAAPOMDJI_KKHHJPKDBHM_OFFSET UNITYSDK_OFFSET(0x1CB8F500)
#define HJOAAPOMDJI___INIT_OFFSET UNITYSDK_OFFSET(0x892520)

inline static constexpr unsigned int HJOAAPOMDJI_TypeDefinitionIndex = 10230;

struct alignas(8) HJOAAPOMDJI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJOAAPOMDJI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJOAAPOMDJI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AFLMLDFPHPK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AFLMLDFPHPK&, ::System::Int32&))((::PBYTE)hIl2Cpp + HJOAAPOMDJI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AFLMLDFPHPK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AFLMLDFPHPK&))((::PBYTE)hIl2Cpp + HJOAAPOMDJI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::HJOAAPOMDJI KKHHJPKDBHM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJOAAPOMDJI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJOAAPOMDJI_KKHHJPKDBHM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJOAAPOMDJI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJOAAPOMDJI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HJOAAPOMDJI KKHHJPKDBHM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HJOAAPOMDJI CCPFNEJPEPE)
	{
		return ((::HJOAAPOMDJI(*)(::FlatBuffers::ByteBuffer*, ::HJOAAPOMDJI))((::PBYTE)hIl2Cpp + HJOAAPOMDJI_KKHHJPKDBHM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::HJOAAPOMDJI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJOAAPOMDJI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJOAAPOMDJI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
