#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KHLKFCBCHBD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AKBDNBIAOHK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AKBDNBIAOHK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AKBDNBIAOHK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x813B20)
#define AKBDNBIAOHK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AKBDNBIAOHK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x813B10)
#define AKBDNBIAOHK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x813B60)
#define AKBDNBIAOHK_PGNOPGLEOPB_1_OFFSET UNITYSDK_OFFSET(0x16CD6C90)
#define AKBDNBIAOHK_PGNOPGLEOPB_OFFSET UNITYSDK_OFFSET(0x16CD6C20)
#define AKBDNBIAOHK___INIT_OFFSET UNITYSDK_OFFSET(0x813AF0)

inline static constexpr unsigned int AKBDNBIAOHK_TypeDefinitionIndex = 13941;

struct alignas(8) AKBDNBIAOHK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBDNBIAOHK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKBDNBIAOHK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KHLKFCBCHBD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KHLKFCBCHBD&))((::PBYTE)hIl2Cpp + AKBDNBIAOHK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AKBDNBIAOHK PGNOPGLEOPB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AKBDNBIAOHK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKBDNBIAOHK_PGNOPGLEOPB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KHLKFCBCHBD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KHLKFCBCHBD&, ::System::Int32&))((::PBYTE)hIl2Cpp + AKBDNBIAOHK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::AKBDNBIAOHK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AKBDNBIAOHK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKBDNBIAOHK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AKBDNBIAOHK PGNOPGLEOPB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AKBDNBIAOHK CCPFNEJPEPE)
	{
		return ((::AKBDNBIAOHK(*)(::FlatBuffers::ByteBuffer*, ::AKBDNBIAOHK))((::PBYTE)hIl2Cpp + AKBDNBIAOHK_PGNOPGLEOPB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBDNBIAOHK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBDNBIAOHK_ELHEGLOJKPK_OFFSET))(this);
	}
};
