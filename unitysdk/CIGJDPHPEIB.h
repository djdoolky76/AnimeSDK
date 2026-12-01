#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CBCCIEHFOKI.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CIGJDPHPEIB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1534D790)
#define CIGJDPHPEIB_BEGJGHNDBNF_OFFSET UNITYSDK_OFFSET(0x7B70A0)
#define CIGJDPHPEIB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x7A8F10)
#define CIGJDPHPEIB_BOEBPGOBEKP_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define CIGJDPHPEIB_CKHIEGFHEFL_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define CIGJDPHPEIB_DAADPPEIAHB_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define CIGJDPHPEIB_EMKCIICCGGD_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define CIGJDPHPEIB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CIGJDPHPEIB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CIGJDPHPEIB_KEIBDBGEGPK_OFFSET UNITYSDK_OFFSET(0x7A87C0)
#define CIGJDPHPEIB_MJNODAMHGEA_OFFSET UNITYSDK_OFFSET(0x7AAD30)
#define CIGJDPHPEIB_OJGKICNAFIC_OFFSET UNITYSDK_OFFSET(0x7B71C0)
#define CIGJDPHPEIB_PIGFBHJDKDI_OFFSET UNITYSDK_OFFSET(0x79F390)
#define CIGJDPHPEIB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CIGJDPHPEIB_TypeDefinitionIndex = 16762;

struct alignas(4) CIGJDPHPEIB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGJDPHPEIB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIGJDPHPEIB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* DAADPPEIAHB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGJDPHPEIB_DAADPPEIAHB_OFFSET))(this);
	}

	::System::Int32 CKHIEGFHEFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGJDPHPEIB_CKHIEGFHEFL_OFFSET))(this);
	}

	::System::Boolean KEIBDBGEGPK(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + CIGJDPHPEIB_KEIBDBGEGPK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* BHPEICEOEGE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGJDPHPEIB_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* BOEBPGOBEKP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGJDPHPEIB_BOEBPGOBEKP_OFFSET))(this);
	}

	::System::String* PIGFBHJDKDI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGJDPHPEIB_PIGFBHJDKDI_OFFSET))(this);
	}

	::System::Nullable_1<::CBCCIEHFOKI> OJGKICNAFIC()
	{
		return ((::System::Nullable_1<::CBCCIEHFOKI>(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGJDPHPEIB_OJGKICNAFIC_OFFSET))(this);
	}

	::System::Nullable_1<::CBCCIEHFOKI> BEGJGHNDBNF()
	{
		return ((::System::Nullable_1<::CBCCIEHFOKI>(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGJDPHPEIB_BEGJGHNDBNF_OFFSET))(this);
	}

	::System::Span_1_9011FAD97750D224<::System::Byte> MJNODAMHGEA()
	{
		return ((::System::Span_1_9011FAD97750D224<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGJDPHPEIB_MJNODAMHGEA_OFFSET))(this);
	}

	/*
	::CIGJDPHPEIB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CIGJDPHPEIB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIGJDPHPEIB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* EMKCIICCGGD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGJDPHPEIB_EMKCIICCGGD_OFFSET))(this);
	}

	/*
	static ::CIGJDPHPEIB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::String* GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CIGJDPHPEIB(*)(::System::Int32, ::System::String*, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CIGJDPHPEIB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
