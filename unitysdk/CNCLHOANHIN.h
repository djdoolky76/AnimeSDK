#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NJCHHLDDHMM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CNCLHOANHIN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CNCLHOANHIN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CNCLHOANHIN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86E7D0)
#define CNCLHOANHIN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CNCLHOANHIN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86E810)
#define CNCLHOANHIN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86E7C0)
#define CNCLHOANHIN_LMBAALKABAJ_1_OFFSET UNITYSDK_OFFSET(0x1933BA40)
#define CNCLHOANHIN_LMBAALKABAJ_OFFSET UNITYSDK_OFFSET(0x1933B9D0)
#define CNCLHOANHIN___INIT_OFFSET UNITYSDK_OFFSET(0x86E7A0)

inline static constexpr unsigned int CNCLHOANHIN_TypeDefinitionIndex = 10182;

struct alignas(8) CNCLHOANHIN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCLHOANHIN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNCLHOANHIN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CNCLHOANHIN LMBAALKABAJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CNCLHOANHIN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNCLHOANHIN_LMBAALKABAJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCLHOANHIN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NJCHHLDDHMM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NJCHHLDDHMM&))((::PBYTE)hIl2Cpp + CNCLHOANHIN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::CNCLHOANHIN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CNCLHOANHIN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNCLHOANHIN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NJCHHLDDHMM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NJCHHLDDHMM&, ::System::Int32&))((::PBYTE)hIl2Cpp + CNCLHOANHIN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCLHOANHIN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CNCLHOANHIN LMBAALKABAJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CNCLHOANHIN CCPFNEJPEPE)
	{
		return ((::CNCLHOANHIN(*)(::FlatBuffers::ByteBuffer*, ::CNCLHOANHIN))((::PBYTE)hIl2Cpp + CNCLHOANHIN_LMBAALKABAJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
