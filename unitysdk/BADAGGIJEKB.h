#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BFHBJGGENNK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BADAGGIJEKB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BADAGGIJEKB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BADAGGIJEKB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86DD30)
#define BADAGGIJEKB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BADAGGIJEKB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86DD70)
#define BADAGGIJEKB_PHIDCGDGFDI_1_OFFSET UNITYSDK_OFFSET(0x19328B70)
#define BADAGGIJEKB_PHIDCGDGFDI_OFFSET UNITYSDK_OFFSET(0x19328AD0)
#define BADAGGIJEKB___INIT_OFFSET UNITYSDK_OFFSET(0x86DD10)

inline static constexpr unsigned int BADAGGIJEKB_TypeDefinitionIndex = 16642;

struct alignas(8) BADAGGIJEKB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BADAGGIJEKB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BADAGGIJEKB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BADAGGIJEKB PHIDCGDGFDI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BADAGGIJEKB CCPFNEJPEPE)
	{
		return ((::BADAGGIJEKB(*)(::FlatBuffers::ByteBuffer*, ::BADAGGIJEKB))((::PBYTE)hIl2Cpp + BADAGGIJEKB_PHIDCGDGFDI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::BADAGGIJEKB PHIDCGDGFDI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BADAGGIJEKB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BADAGGIJEKB_PHIDCGDGFDI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::BADAGGIJEKB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BADAGGIJEKB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BADAGGIJEKB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BADAGGIJEKB_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BFHBJGGENNK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BFHBJGGENNK&))((::PBYTE)hIl2Cpp + BADAGGIJEKB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BADAGGIJEKB_IGEMJOIFLJN_OFFSET))(this);
	}
};
