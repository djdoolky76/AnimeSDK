#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBEJEDDNLOH.h"

namespace FlatBuffers { class ByteBuffer; }

#define FEBOGLDEGGK_AKMEEOGFPNL_OFFSET UNITYSDK_OFFSET(0x7FB3F0)
#define FEBOGLDEGGK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FEBOGLDEGGK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FEBOGLDEGGK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FEBOGLDEGGK_HAADNGCFNPG_OFFSET UNITYSDK_OFFSET(0x79B640)
#define FEBOGLDEGGK_HNAPFAJKIEO_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define FEBOGLDEGGK_IJNHHJKOLCE_OFFSET UNITYSDK_OFFSET(0x836830)
#define FEBOGLDEGGK_JFFCGCNPIPB_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define FEBOGLDEGGK_KOBLPHBBIPG_OFFSET UNITYSDK_OFFSET(0x809020)
#define FEBOGLDEGGK_LBPLEHPAGBK_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define FEBOGLDEGGK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FEBOGLDEGGK_TypeDefinitionIndex = 13978;

struct alignas(4) FEBOGLDEGGK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBOGLDEGGK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FEBOGLDEGGK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean KOBLPHBBIPG(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + FEBOGLDEGGK_KOBLPHBBIPG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::FEBOGLDEGGK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FEBOGLDEGGK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FEBOGLDEGGK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JFFCGCNPIPB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBOGLDEGGK_JFFCGCNPIPB_OFFSET))(this);
	}

	::System::Int32 HAADNGCFNPG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBOGLDEGGK_HAADNGCFNPG_OFFSET))(this);
	}

	::System::Boolean IJNHHJKOLCE(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + FEBOGLDEGGK_IJNHHJKOLCE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBOGLDEGGK_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean AKMEEOGFPNL(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + FEBOGLDEGGK_AKMEEOGFPNL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 HNAPFAJKIEO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBOGLDEGGK_HNAPFAJKIEO_OFFSET))(this);
	}

	::System::Int32 LBPLEHPAGBK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBOGLDEGGK_LBPLEHPAGBK_OFFSET))(this);
	}
};
