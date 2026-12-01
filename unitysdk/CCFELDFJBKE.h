#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CCFELDFJBKE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x186002F0)
#define CCFELDFJBKE_BCLIHKAEAIG_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define CCFELDFJBKE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CCFELDFJBKE_CPOOFFBAEEE_OFFSET UNITYSDK_OFFSET(0x79BF60)
#define CCFELDFJBKE_DPCNHOEHALO_OFFSET UNITYSDK_OFFSET(0x79C250)
#define CCFELDFJBKE_FHNGGPLPPKN_OFFSET UNITYSDK_OFFSET(0x79C2A0)
#define CCFELDFJBKE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CCFELDFJBKE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CCFELDFJBKE_IBMLLOBEICJ_OFFSET UNITYSDK_OFFSET(0x79C190)
#define CCFELDFJBKE_IEEBGCCJHFB_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define CCFELDFJBKE_JJJPEAHGMNH_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define CCFELDFJBKE_KEICKNBDPHD_OFFSET UNITYSDK_OFFSET(0x7A1FE0)
#define CCFELDFJBKE_KHPDJEFCJPB_OFFSET UNITYSDK_OFFSET(0x79F670)
#define CCFELDFJBKE_LJGCNKJKBAJ_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define CCFELDFJBKE_MAODEGLHDAJ_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define CCFELDFJBKE_MEHFIMHMLFO_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define CCFELDFJBKE_MKPOBHIILGA_OFFSET UNITYSDK_OFFSET(0x7A87C0)
#define CCFELDFJBKE_OJDDBPHHJCO_OFFSET UNITYSDK_OFFSET(0x79BD90)
#define CCFELDFJBKE_OPDBGIDHDNG_OFFSET UNITYSDK_OFFSET(0x79B490)
#define CCFELDFJBKE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CCFELDFJBKE_TypeDefinitionIndex = 16587;

struct alignas(4) CCFELDFJBKE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCFELDFJBKE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCFELDFJBKE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean MKPOBHIILGA(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + CCFELDFJBKE_MKPOBHIILGA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 MEHFIMHMLFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCFELDFJBKE_MEHFIMHMLFO_OFFSET))(this);
	}

	::System::Boolean KEICKNBDPHD(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + CCFELDFJBKE_KEICKNBDPHD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean OJDDBPHHJCO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CCFELDFJBKE_OJDDBPHHJCO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 OPDBGIDHDNG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCFELDFJBKE_OPDBGIDHDNG_OFFSET))(this);
	}

	::System::Int32 JJJPEAHGMNH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCFELDFJBKE_JJJPEAHGMNH_OFFSET))(this);
	}

	::System::Int32 MAODEGLHDAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCFELDFJBKE_MAODEGLHDAJ_OFFSET))(this);
	}

	::System::Boolean KHPDJEFCJPB(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + CCFELDFJBKE_KHPDJEFCJPB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean CPOOFFBAEEE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CCFELDFJBKE_CPOOFFBAEEE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 IBMLLOBEICJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCFELDFJBKE_IBMLLOBEICJ_OFFSET))(this);
	}

	::System::Int32 DPCNHOEHALO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCFELDFJBKE_DPCNHOEHALO_OFFSET))(this);
	}

	::System::Int32 BCLIHKAEAIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCFELDFJBKE_BCLIHKAEAIG_OFFSET))(this);
	}

	/*
	::CCFELDFJBKE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CCFELDFJBKE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCFELDFJBKE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CCFELDFJBKE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CCFELDFJBKE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CCFELDFJBKE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 FHNGGPLPPKN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCFELDFJBKE_FHNGGPLPPKN_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCFELDFJBKE_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 IEEBGCCJHFB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCFELDFJBKE_IEEBGCCJHFB_OFFSET))(this);
	}

	::System::Int32 LJGCNKJKBAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCFELDFJBKE_LJGCNKJKBAJ_OFFSET))(this);
	}
};
