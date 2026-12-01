#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define CMJLEMEGPML_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B26240)
#define CMJLEMEGPML_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CMJLEMEGPML_DPCAONBOHJF_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define CMJLEMEGPML_FAGMIPHEOHM_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define CMJLEMEGPML_FHLHNDJBMBO_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define CMJLEMEGPML_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CMJLEMEGPML_GCPNKODNNBG_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define CMJLEMEGPML_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CMJLEMEGPML_IJKLNEDHCFF_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define CMJLEMEGPML_JGJGJIMKEOJ_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define CMJLEMEGPML_JHNBDHJLBLB_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define CMJLEMEGPML_LIJPMDANMAD_OFFSET UNITYSDK_OFFSET(0x79C250)
#define CMJLEMEGPML_PGGMOELMDCI_OFFSET UNITYSDK_OFFSET(0x79F990)
#define CMJLEMEGPML___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CMJLEMEGPML_TypeDefinitionIndex = 15912;

struct alignas(4) CMJLEMEGPML
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMJLEMEGPML_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CMJLEMEGPML___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean DPCAONBOHJF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CMJLEMEGPML_DPCAONBOHJF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 FHLHNDJBMBO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMJLEMEGPML_FHLHNDJBMBO_OFFSET))(this);
	}

	::System::Int32 JHNBDHJLBLB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMJLEMEGPML_JHNBDHJLBLB_OFFSET))(this);
	}

	::System::Int32 FAGMIPHEOHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMJLEMEGPML_FAGMIPHEOHM_OFFSET))(this);
	}

	::System::Int32 JGJGJIMKEOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMJLEMEGPML_JGJGJIMKEOJ_OFFSET))(this);
	}

	::System::Int32 GCPNKODNNBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMJLEMEGPML_GCPNKODNNBG_OFFSET))(this);
	}

	::System::Int32 IJKLNEDHCFF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMJLEMEGPML_IJKLNEDHCFF_OFFSET))(this);
	}

	::System::Int32 LIJPMDANMAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMJLEMEGPML_LIJPMDANMAD_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMJLEMEGPML_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::CMJLEMEGPML FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CMJLEMEGPML(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CMJLEMEGPML_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PGGMOELMDCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMJLEMEGPML_PGGMOELMDCI_OFFSET))(this);
	}

	/*
	static ::CMJLEMEGPML AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CMJLEMEGPML(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CMJLEMEGPML_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
