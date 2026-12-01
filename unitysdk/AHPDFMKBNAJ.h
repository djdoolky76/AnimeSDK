#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AHPDFMKBNAJ_AEFDHFPOOIJ_OFFSET UNITYSDK_OFFSET(0x797FB0)
#define AHPDFMKBNAJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1499D670)
#define AHPDFMKBNAJ_AMDJPJOJDNN_OFFSET UNITYSDK_OFFSET(0x7AA6D0)
#define AHPDFMKBNAJ_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AHPDFMKBNAJ_CCEDGPKHJJM_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define AHPDFMKBNAJ_CLIGKFNFJBF_OFFSET UNITYSDK_OFFSET(0x79BE10)
#define AHPDFMKBNAJ_CPCLEIJPHDH_OFFSET UNITYSDK_OFFSET(0x79DEC0)
#define AHPDFMKBNAJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AHPDFMKBNAJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AHPDFMKBNAJ_HAOLNPHAPPP_OFFSET UNITYSDK_OFFSET(0x79FFC0)
#define AHPDFMKBNAJ_HLNMHAPKNIL_OFFSET UNITYSDK_OFFSET(0x796540)
#define AHPDFMKBNAJ_IMAIELHNDLE_OFFSET UNITYSDK_OFFSET(0x79B640)
#define AHPDFMKBNAJ_JFBIFLELLCM_OFFSET UNITYSDK_OFFSET(0x7B8830)
#define AHPDFMKBNAJ_JKEGDNDABED_OFFSET UNITYSDK_OFFSET(0x79E950)
#define AHPDFMKBNAJ_LCLDFGLEAID_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define AHPDFMKBNAJ_LHILKFMENOA_OFFSET UNITYSDK_OFFSET(0x7B8900)
#define AHPDFMKBNAJ_MBLIMHJEOJD_OFFSET UNITYSDK_OFFSET(0x79E250)
#define AHPDFMKBNAJ_MINOGEMDKIE_OFFSET UNITYSDK_OFFSET(0x79AD60)
#define AHPDFMKBNAJ_NBKAEPPGBFH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define AHPDFMKBNAJ_NHFNELAHAIK_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define AHPDFMKBNAJ_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x7A01B0)
#define AHPDFMKBNAJ_PANCJGCMDLG_OFFSET UNITYSDK_OFFSET(0x7B8880)
#define AHPDFMKBNAJ_PIFNLKCMBIO_OFFSET UNITYSDK_OFFSET(0x79FEC0)
#define AHPDFMKBNAJ_PMIFILAKLLM_OFFSET UNITYSDK_OFFSET(0x79F910)
#define AHPDFMKBNAJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AHPDFMKBNAJ_TypeDefinitionIndex = 12541;

struct alignas(4) AHPDFMKBNAJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPDFMKBNAJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHPDFMKBNAJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* HLNMHAPKNIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPDFMKBNAJ_HLNMHAPKNIL_OFFSET))(this);
	}

	::System::String* NHFNELAHAIK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPDFMKBNAJ_NHFNELAHAIK_OFFSET))(this);
	}

	::System::Int32 CCEDGPKHJJM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPDFMKBNAJ_CCEDGPKHJJM_OFFSET))(this);
	}

	::System::Int32 CPCLEIJPHDH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPDFMKBNAJ_CPCLEIJPHDH_OFFSET))(this);
	}

	::System::Boolean AMDJPJOJDNN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AHPDFMKBNAJ_AMDJPJOJDNN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* PIFNLKCMBIO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPDFMKBNAJ_PIFNLKCMBIO_OFFSET))(this);
	}

	::System::Int32 OBDANPDOOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPDFMKBNAJ_OBDANPDOOFP_OFFSET))(this);
	}

	::System::Int32 HAOLNPHAPPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPDFMKBNAJ_HAOLNPHAPPP_OFFSET))(this);
	}

	::System::Int32 LCLDFGLEAID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPDFMKBNAJ_LCLDFGLEAID_OFFSET))(this);
	}

	::System::Int32 NBKAEPPGBFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPDFMKBNAJ_NBKAEPPGBFH_OFFSET))(this);
	}

	/*
	::AHPDFMKBNAJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AHPDFMKBNAJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHPDFMKBNAJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean JFBIFLELLCM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPDFMKBNAJ_JFBIFLELLCM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPDFMKBNAJ_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 JKEGDNDABED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPDFMKBNAJ_JKEGDNDABED_OFFSET))(this);
	}

	::System::Int32 AEFDHFPOOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPDFMKBNAJ_AEFDHFPOOIJ_OFFSET))(this);
	}

	::System::Boolean PANCJGCMDLG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AHPDFMKBNAJ_PANCJGCMDLG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 MINOGEMDKIE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPDFMKBNAJ_MINOGEMDKIE_OFFSET))(this);
	}

	::System::Boolean MBLIMHJEOJD(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AHPDFMKBNAJ_MBLIMHJEOJD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 LHILKFMENOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPDFMKBNAJ_LHILKFMENOA_OFFSET))(this);
	}

	/*
	static ::AHPDFMKBNAJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AHPDFMKBNAJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AHPDFMKBNAJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean CLIGKFNFJBF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AHPDFMKBNAJ_CLIGKFNFJBF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 IMAIELHNDLE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPDFMKBNAJ_IMAIELHNDLE_OFFSET))(this);
	}

	::System::String* PMIFILAKLLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPDFMKBNAJ_PMIFILAKLLM_OFFSET))(this);
	}
};
