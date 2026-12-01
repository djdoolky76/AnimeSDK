#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CGGDGLHJAGM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIKDPFKAJJC_CMPHPNKPEIH_1_OFFSET UNITYSDK_OFFSET(0x1D532B50)
#define MIKDPFKAJJC_CMPHPNKPEIH_OFFSET UNITYSDK_OFFSET(0x1D532AE0)
#define MIKDPFKAJJC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MIKDPFKAJJC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MIKDPFKAJJC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89BD20)
#define MIKDPFKAJJC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MIKDPFKAJJC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89BD70)
#define MIKDPFKAJJC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89BD60)
#define MIKDPFKAJJC___INIT_OFFSET UNITYSDK_OFFSET(0x89BD00)

inline static constexpr unsigned int MIKDPFKAJJC_TypeDefinitionIndex = 12874;

struct alignas(8) MIKDPFKAJJC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIKDPFKAJJC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIKDPFKAJJC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CGGDGLHJAGM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CGGDGLHJAGM&))((::PBYTE)hIl2Cpp + MIKDPFKAJJC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MIKDPFKAJJC CMPHPNKPEIH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MIKDPFKAJJC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIKDPFKAJJC_CMPHPNKPEIH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::MIKDPFKAJJC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MIKDPFKAJJC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIKDPFKAJJC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIKDPFKAJJC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MIKDPFKAJJC CMPHPNKPEIH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MIKDPFKAJJC CCPFNEJPEPE)
	{
		return ((::MIKDPFKAJJC(*)(::FlatBuffers::ByteBuffer*, ::MIKDPFKAJJC))((::PBYTE)hIl2Cpp + MIKDPFKAJJC_CMPHPNKPEIH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CGGDGLHJAGM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CGGDGLHJAGM&, ::System::Int32&))((::PBYTE)hIl2Cpp + MIKDPFKAJJC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIKDPFKAJJC_ELHEGLOJKPK_OFFSET))(this);
	}
};
