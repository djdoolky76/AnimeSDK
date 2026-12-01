#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KJPLNABPCIA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ICNLDNLFGJA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ICNLDNLFGJA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ICNLDNLFGJA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x829320)
#define ICNLDNLFGJA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ICNLDNLFGJA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x829310)
#define ICNLDNLFGJA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x829360)
#define ICNLDNLFGJA_KDEAKIOIBBD_1_OFFSET UNITYSDK_OFFSET(0x176FE3B0)
#define ICNLDNLFGJA_KDEAKIOIBBD_OFFSET UNITYSDK_OFFSET(0x176FE340)
#define ICNLDNLFGJA___INIT_OFFSET UNITYSDK_OFFSET(0x8292F0)

inline static constexpr unsigned int ICNLDNLFGJA_TypeDefinitionIndex = 15162;

struct alignas(8) ICNLDNLFGJA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICNLDNLFGJA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICNLDNLFGJA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICNLDNLFGJA_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KJPLNABPCIA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KJPLNABPCIA&))((::PBYTE)hIl2Cpp + ICNLDNLFGJA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ICNLDNLFGJA KDEAKIOIBBD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ICNLDNLFGJA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICNLDNLFGJA_KDEAKIOIBBD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::ICNLDNLFGJA KDEAKIOIBBD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ICNLDNLFGJA CCPFNEJPEPE)
	{
		return ((::ICNLDNLFGJA(*)(::FlatBuffers::ByteBuffer*, ::ICNLDNLFGJA))((::PBYTE)hIl2Cpp + ICNLDNLFGJA_KDEAKIOIBBD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KJPLNABPCIA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KJPLNABPCIA&, ::System::Int32&))((::PBYTE)hIl2Cpp + ICNLDNLFGJA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::ICNLDNLFGJA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ICNLDNLFGJA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICNLDNLFGJA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICNLDNLFGJA_IGEMJOIFLJN_OFFSET))(this);
	}
};
