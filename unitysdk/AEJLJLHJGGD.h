#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/INDHLNFGJFM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AEJLJLHJGGD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AEJLJLHJGGD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AEJLJLHJGGD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x862B40)
#define AEJLJLHJGGD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AEJLJLHJGGD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x862B20)
#define AEJLJLHJGGD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x862B30)
#define AEJLJLHJGGD_NONFNAODKJI_1_OFFSET UNITYSDK_OFFSET(0x1900C060)
#define AEJLJLHJGGD_NONFNAODKJI_OFFSET UNITYSDK_OFFSET(0x1900BFF0)
#define AEJLJLHJGGD___INIT_OFFSET UNITYSDK_OFFSET(0x862B00)

inline static constexpr unsigned int AEJLJLHJGGD_TypeDefinitionIndex = 15358;

struct alignas(8) AEJLJLHJGGD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJLJLHJGGD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEJLJLHJGGD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::INDHLNFGJFM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::INDHLNFGJFM&, ::System::Int32&))((::PBYTE)hIl2Cpp + AEJLJLHJGGD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJLJLHJGGD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::AEJLJLHJGGD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AEJLJLHJGGD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEJLJLHJGGD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AEJLJLHJGGD NONFNAODKJI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AEJLJLHJGGD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEJLJLHJGGD_NONFNAODKJI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::INDHLNFGJFM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::INDHLNFGJFM&))((::PBYTE)hIl2Cpp + AEJLJLHJGGD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJLJLHJGGD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::AEJLJLHJGGD NONFNAODKJI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AEJLJLHJGGD CCPFNEJPEPE)
	{
		return ((::AEJLJLHJGGD(*)(::FlatBuffers::ByteBuffer*, ::AEJLJLHJGGD))((::PBYTE)hIl2Cpp + AEJLJLHJGGD_NONFNAODKJI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};
