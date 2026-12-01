#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HOEIDJILCOM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C2CA20)
#define HOEIDJILCOM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HOEIDJILCOM_CGINHOKDBDI_OFFSET UNITYSDK_OFFSET(0x7A9FF0)
#define HOEIDJILCOM_CLGOMNGMGBL_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define HOEIDJILCOM_CNNMDPEGCBJ_OFFSET UNITYSDK_OFFSET(0x7A0E20)
#define HOEIDJILCOM_DNPAABLNOMG_OFFSET UNITYSDK_OFFSET(0x796130)
#define HOEIDJILCOM_EKKKNFCHALI_OFFSET UNITYSDK_OFFSET(0x7A7A40)
#define HOEIDJILCOM_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define HOEIDJILCOM_FCCPDHKGIGD_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define HOEIDJILCOM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HOEIDJILCOM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HOEIDJILCOM_GNLLNFLDKAG_OFFSET UNITYSDK_OFFSET(0x7A9F70)
#define HOEIDJILCOM_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define HOEIDJILCOM_JACNIHPDKEF_OFFSET UNITYSDK_OFFSET(0x811B10)
#define HOEIDJILCOM_KBGHBNKHHPF_OFFSET UNITYSDK_OFFSET(0x79F780)
#define HOEIDJILCOM_KBHEDNOEGAJ_OFFSET UNITYSDK_OFFSET(0x7AA9D0)
#define HOEIDJILCOM_KDOIKEANAOO_OFFSET UNITYSDK_OFFSET(0x79F610)
#define HOEIDJILCOM_LAOHNJKCINK_OFFSET UNITYSDK_OFFSET(0x79F730)
#define HOEIDJILCOM_LCJEKGLJKOJ_OFFSET UNITYSDK_OFFSET(0x7AA050)
#define HOEIDJILCOM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HOEIDJILCOM_TypeDefinitionIndex = 17088;

struct alignas(4) HOEIDJILCOM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEIDJILCOM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOEIDJILCOM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HOEIDJILCOM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HOEIDJILCOM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HOEIDJILCOM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean EKKKNFCHALI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEIDJILCOM_EKKKNFCHALI_OFFSET))(this);
	}

	::System::Boolean JACNIHPDKEF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEIDJILCOM_JACNIHPDKEF_OFFSET))(this);
	}

	::System::Int32 KBGHBNKHHPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEIDJILCOM_KBGHBNKHHPF_OFFSET))(this);
	}

	::System::Int32 KDOIKEANAOO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEIDJILCOM_KDOIKEANAOO_OFFSET))(this);
	}

	::System::Boolean CNNMDPEGCBJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEIDJILCOM_CNNMDPEGCBJ_OFFSET))(this);
	}

	::System::String* HABMNJBCMPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEIDJILCOM_HABMNJBCMPD_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEIDJILCOM_ELNBPOACCMK_OFFSET))(this);
	}

	/*
	::HOEIDJILCOM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HOEIDJILCOM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOEIDJILCOM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean GNLLNFLDKAG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HOEIDJILCOM_GNLLNFLDKAG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 FCCPDHKGIGD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEIDJILCOM_FCCPDHKGIGD_OFFSET))(this);
	}

	::System::Int32 LAOHNJKCINK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEIDJILCOM_LAOHNJKCINK_OFFSET))(this);
	}

	::System::Int32 DNPAABLNOMG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEIDJILCOM_DNPAABLNOMG_OFFSET))(this);
	}

	::System::String* CLGOMNGMGBL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEIDJILCOM_CLGOMNGMGBL_OFFSET))(this);
	}

	::System::Boolean KBHEDNOEGAJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HOEIDJILCOM_KBHEDNOEGAJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 CGINHOKDBDI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEIDJILCOM_CGINHOKDBDI_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOEIDJILCOM_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean LCJEKGLJKOJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HOEIDJILCOM_LCJEKGLJKOJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
