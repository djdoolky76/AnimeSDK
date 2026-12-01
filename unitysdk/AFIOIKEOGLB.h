#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OGODNEKBCMM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AFIOIKEOGLB_ACEKEBFEDIL_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define AFIOIKEOGLB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B09A70)
#define AFIOIKEOGLB_BEKFAMLOFJA_OFFSET UNITYSDK_OFFSET(0x79B490)
#define AFIOIKEOGLB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AFIOIKEOGLB_CJMEEFDOMKL_OFFSET UNITYSDK_OFFSET(0x79F910)
#define AFIOIKEOGLB_DPPKCIEOIGB_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define AFIOIKEOGLB_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define AFIOIKEOGLB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AFIOIKEOGLB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AFIOIKEOGLB_GJHECFJIIKG_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define AFIOIKEOGLB_GKIACECNNCC_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define AFIOIKEOGLB_HFFJICNPFCO_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define AFIOIKEOGLB_JEHLBIKLOBA_OFFSET UNITYSDK_OFFSET(0x80D610)
#define AFIOIKEOGLB_JOPBPNMACFJ_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define AFIOIKEOGLB_KCBKFBBBAFD_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define AFIOIKEOGLB_NIGAJGNJFNB_OFFSET UNITYSDK_OFFSET(0x79F990)
#define AFIOIKEOGLB_NPDBPFDNENM_OFFSET UNITYSDK_OFFSET(0x80D5C0)
#define AFIOIKEOGLB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AFIOIKEOGLB_TypeDefinitionIndex = 17494;

struct alignas(4) AFIOIKEOGLB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIOIKEOGLB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFIOIKEOGLB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* CJMEEFDOMKL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIOIKEOGLB_CJMEEFDOMKL_OFFSET))(this);
	}

	::System::Single NPDBPFDNENM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIOIKEOGLB_NPDBPFDNENM_OFFSET))(this);
	}

	::System::Boolean GKIACECNNCC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AFIOIKEOGLB_GKIACECNNCC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean JEHLBIKLOBA(::System::Int32 NGPKCPFNILA, ::OGODNEKBCMM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OGODNEKBCMM&))((::PBYTE)hIl2Cpp + AFIOIKEOGLB_JEHLBIKLOBA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIOIKEOGLB_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 BEKFAMLOFJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIOIKEOGLB_BEKFAMLOFJA_OFFSET))(this);
	}

	::System::Int32 NIGAJGNJFNB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIOIKEOGLB_NIGAJGNJFNB_OFFSET))(this);
	}

	/*
	::AFIOIKEOGLB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AFIOIKEOGLB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFIOIKEOGLB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AFIOIKEOGLB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AFIOIKEOGLB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AFIOIKEOGLB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 ACEKEBFEDIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIOIKEOGLB_ACEKEBFEDIL_OFFSET))(this);
	}

	::System::Int32 DPPKCIEOIGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIOIKEOGLB_DPPKCIEOIGB_OFFSET))(this);
	}

	::System::String* JOPBPNMACFJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIOIKEOGLB_JOPBPNMACFJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIOIKEOGLB_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* KCBKFBBBAFD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIOIKEOGLB_KCBKFBBBAFD_OFFSET))(this);
	}

	::System::Int32 HFFJICNPFCO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIOIKEOGLB_HFFJICNPFCO_OFFSET))(this);
	}

	::System::String* GJHECFJIIKG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIOIKEOGLB_GJHECFJIIKG_OFFSET))(this);
	}
};
