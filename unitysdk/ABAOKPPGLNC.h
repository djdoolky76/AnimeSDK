#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define ABAOKPPGLNC_ADMMDCPILLJ_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define ABAOKPPGLNC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16CC9B80)
#define ABAOKPPGLNC_BJGCELFLLNF_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define ABAOKPPGLNC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ABAOKPPGLNC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ABAOKPPGLNC_HBDNHLKJLLL_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define ABAOKPPGLNC_IHHKCLNPLCG_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define ABAOKPPGLNC_INOPONNKBPL_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define ABAOKPPGLNC_JFAEGJACLEI_OFFSET UNITYSDK_OFFSET(0x79B430)
#define ABAOKPPGLNC_JPLNPGIINFO_OFFSET UNITYSDK_OFFSET(0x79B270)
#define ABAOKPPGLNC_NHEOGEKFDCM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ABAOKPPGLNC_NLKNDOKNJLF_OFFSET UNITYSDK_OFFSET(0x79B560)
#define ABAOKPPGLNC_PBNBOGPCEBP_OFFSET UNITYSDK_OFFSET(0x79B350)
#define ABAOKPPGLNC_PJKPBMMPLMP_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define ABAOKPPGLNC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ABAOKPPGLNC_TypeDefinitionIndex = 14724;

struct alignas(4) ABAOKPPGLNC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABAOKPPGLNC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ABAOKPPGLNC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NHEOGEKFDCM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABAOKPPGLNC_NHEOGEKFDCM_OFFSET))(this);
	}

	::System::Boolean BJGCELFLLNF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ABAOKPPGLNC_BJGCELFLLNF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JFAEGJACLEI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABAOKPPGLNC_JFAEGJACLEI_OFFSET))(this);
	}

	::System::Int32 HBDNHLKJLLL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABAOKPPGLNC_HBDNHLKJLLL_OFFSET))(this);
	}

	::System::Boolean PBNBOGPCEBP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ABAOKPPGLNC_PBNBOGPCEBP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 INOPONNKBPL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABAOKPPGLNC_INOPONNKBPL_OFFSET))(this);
	}

	/*
	static ::ABAOKPPGLNC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ABAOKPPGLNC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ABAOKPPGLNC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean JPLNPGIINFO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ABAOKPPGLNC_JPLNPGIINFO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ADMMDCPILLJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABAOKPPGLNC_ADMMDCPILLJ_OFFSET))(this);
	}

	::System::Boolean PJKPBMMPLMP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ABAOKPPGLNC_PJKPBMMPLMP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NLKNDOKNJLF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABAOKPPGLNC_NLKNDOKNJLF_OFFSET))(this);
	}

	/*
	::ABAOKPPGLNC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ABAOKPPGLNC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ABAOKPPGLNC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IHHKCLNPLCG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ABAOKPPGLNC_IHHKCLNPLCG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
