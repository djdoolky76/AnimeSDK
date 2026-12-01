#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LBKCEJPBPFB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LGFNGMEPCLK_CJCDBFPJMAB_1_OFFSET UNITYSDK_OFFSET(0x1745A390)
#define LGFNGMEPCLK_CJCDBFPJMAB_OFFSET UNITYSDK_OFFSET(0x1745A320)
#define LGFNGMEPCLK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LGFNGMEPCLK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LGFNGMEPCLK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x822D20)
#define LGFNGMEPCLK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LGFNGMEPCLK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x822D00)
#define LGFNGMEPCLK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x822D10)
#define LGFNGMEPCLK___INIT_OFFSET UNITYSDK_OFFSET(0x822CE0)

inline static constexpr unsigned int LGFNGMEPCLK_TypeDefinitionIndex = 10673;

struct alignas(8) LGFNGMEPCLK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGFNGMEPCLK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGFNGMEPCLK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LGFNGMEPCLK CJCDBFPJMAB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LGFNGMEPCLK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGFNGMEPCLK_CJCDBFPJMAB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::LGFNGMEPCLK CJCDBFPJMAB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LGFNGMEPCLK CCPFNEJPEPE)
	{
		return ((::LGFNGMEPCLK(*)(::FlatBuffers::ByteBuffer*, ::LGFNGMEPCLK))((::PBYTE)hIl2Cpp + LGFNGMEPCLK_CJCDBFPJMAB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LBKCEJPBPFB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LBKCEJPBPFB&, ::System::Int32&))((::PBYTE)hIl2Cpp + LGFNGMEPCLK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LBKCEJPBPFB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LBKCEJPBPFB&))((::PBYTE)hIl2Cpp + LGFNGMEPCLK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGFNGMEPCLK_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGFNGMEPCLK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::LGFNGMEPCLK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LGFNGMEPCLK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LGFNGMEPCLK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
