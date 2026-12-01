#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DAHFCMLFELD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x149DEEA0)
#define DAHFCMLFELD_BOEBMPFDDLC_OFFSET UNITYSDK_OFFSET(0x7A9030)
#define DAHFCMLFELD_CPHOJFBGHMC_OFFSET UNITYSDK_OFFSET(0x7AA4B0)
#define DAHFCMLFELD_DCONILJJNPO_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define DAHFCMLFELD_DMLMNLPAPON_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DAHFCMLFELD_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x7A1430)
#define DAHFCMLFELD_FHOEBEDPKEJ_OFFSET UNITYSDK_OFFSET(0x7A81E0)
#define DAHFCMLFELD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DAHFCMLFELD_FJNNAPFPLHC_OFFSET UNITYSDK_OFFSET(0x793020)
#define DAHFCMLFELD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DAHFCMLFELD_GLCFOJHFBHF_OFFSET UNITYSDK_OFFSET(0x7A8C00)
#define DAHFCMLFELD_GNGAJGJFFBH_OFFSET UNITYSDK_OFFSET(0x7A8E00)
#define DAHFCMLFELD_IPKIDECHKBD_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define DAHFCMLFELD_JEFKBAIDPHJ_OFFSET UNITYSDK_OFFSET(0x79FEC0)
#define DAHFCMLFELD_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define DAHFCMLFELD_KKMDJCLOEAG_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define DAHFCMLFELD_KKPGBJCJFBP_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define DAHFCMLFELD_LNCFDGGDIED_OFFSET UNITYSDK_OFFSET(0x7A80C0)
#define DAHFCMLFELD_NKMHNPILPPA_OFFSET UNITYSDK_OFFSET(0x7AA530)
#define DAHFCMLFELD_ONNDELHEJBJ_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define DAHFCMLFELD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DAHFCMLFELD_TypeDefinitionIndex = 12581;

struct alignas(4) DAHFCMLFELD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAHFCMLFELD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DAHFCMLFELD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* JEFKBAIDPHJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAHFCMLFELD_JEFKBAIDPHJ_OFFSET))(this);
	}

	::System::String* DCONILJJNPO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAHFCMLFELD_DCONILJJNPO_OFFSET))(this);
	}

	/*
	static ::DAHFCMLFELD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DAHFCMLFELD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DAHFCMLFELD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean CPHOJFBGHMC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DAHFCMLFELD_CPHOJFBGHMC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAHFCMLFELD_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Boolean GNGAJGJFFBH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DAHFCMLFELD_GNGAJGJFFBH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 FJNNAPFPLHC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAHFCMLFELD_FJNNAPFPLHC_OFFSET))(this);
	}

	::System::String* BOEBMPFDDLC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAHFCMLFELD_BOEBMPFDDLC_OFFSET))(this);
	}

	::System::Int32 IPKIDECHKBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAHFCMLFELD_IPKIDECHKBD_OFFSET))(this);
	}

	::System::Boolean FHOEBEDPKEJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DAHFCMLFELD_FHOEBEDPKEJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 KKMDJCLOEAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAHFCMLFELD_KKMDJCLOEAG_OFFSET))(this);
	}

	::System::Int32 NKMHNPILPPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAHFCMLFELD_NKMHNPILPPA_OFFSET))(this);
	}

	::System::Int32 GLCFOJHFBHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAHFCMLFELD_GLCFOJHFBHF_OFFSET))(this);
	}

	::System::Boolean LNCFDGGDIED(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DAHFCMLFELD_LNCFDGGDIED_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAHFCMLFELD_JONMICJOGHF_OFFSET))(this);
	}

	/*
	::DAHFCMLFELD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DAHFCMLFELD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DAHFCMLFELD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DMLMNLPAPON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAHFCMLFELD_DMLMNLPAPON_OFFSET))(this);
	}

	::System::Int32 ONNDELHEJBJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAHFCMLFELD_ONNDELHEJBJ_OFFSET))(this);
	}

	::System::Int32 KKPGBJCJFBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAHFCMLFELD_KKPGBJCJFBP_OFFSET))(this);
	}
};
