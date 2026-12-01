#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FNFDFLJILKK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FFICNBACEHK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FFICNBACEHK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FFICNBACEHK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D3730)
#define FFICNBACEHK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FFICNBACEHK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D3770)
#define FFICNBACEHK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D3720)
#define FFICNBACEHK_IHHMOPLCKLM_1_OFFSET UNITYSDK_OFFSET(0x152AA7D0)
#define FFICNBACEHK_IHHMOPLCKLM_OFFSET UNITYSDK_OFFSET(0x152AA760)
#define FFICNBACEHK___INIT_OFFSET UNITYSDK_OFFSET(0x7D3700)

inline static constexpr unsigned int FFICNBACEHK_TypeDefinitionIndex = 10058;

struct alignas(8) FFICNBACEHK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFICNBACEHK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFICNBACEHK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFICNBACEHK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FFICNBACEHK IHHMOPLCKLM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFICNBACEHK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFICNBACEHK_IHHMOPLCKLM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::FFICNBACEHK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFICNBACEHK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFICNBACEHK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FNFDFLJILKK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FNFDFLJILKK&))((::PBYTE)hIl2Cpp + FFICNBACEHK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FFICNBACEHK IHHMOPLCKLM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FFICNBACEHK CCPFNEJPEPE)
	{
		return ((::FFICNBACEHK(*)(::FlatBuffers::ByteBuffer*, ::FFICNBACEHK))((::PBYTE)hIl2Cpp + FFICNBACEHK_IHHMOPLCKLM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFICNBACEHK_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FNFDFLJILKK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FNFDFLJILKK&, ::System::Int32&))((::PBYTE)hIl2Cpp + FFICNBACEHK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};
