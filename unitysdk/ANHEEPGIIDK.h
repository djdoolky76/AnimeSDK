#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ANHEEPGIIDK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B11270)
#define ANHEEPGIIDK_BEPAPKLLOKD_OFFSET UNITYSDK_OFFSET(0x79B490)
#define ANHEEPGIIDK_BHOLEDJGNLC_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define ANHEEPGIIDK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ANHEEPGIIDK_CCOJJOMNMGJ_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define ANHEEPGIIDK_CKAJHPCBMBH_OFFSET UNITYSDK_OFFSET(0x79BE10)
#define ANHEEPGIIDK_DBOKIPMGMKK_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define ANHEEPGIIDK_DJKMNGHELDI_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define ANHEEPGIIDK_EIPFGJLBABL_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define ANHEEPGIIDK_EMENOMODNLE_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define ANHEEPGIIDK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ANHEEPGIIDK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ANHEEPGIIDK_GOFGBLFCNHH_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define ANHEEPGIIDK_HLNMHAPKNIL_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define ANHEEPGIIDK_INHHEOJAFEN_OFFSET UNITYSDK_OFFSET(0x79C250)
#define ANHEEPGIIDK_IOMCBMILBKH_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define ANHEEPGIIDK_JIGJKHEHCCE_OFFSET UNITYSDK_OFFSET(0x7A87C0)
#define ANHEEPGIIDK_KBNAIALFHGN_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define ANHEEPGIIDK_LEFDCAOGEBN_OFFSET UNITYSDK_OFFSET(0x79C140)
#define ANHEEPGIIDK_NDFEDLCBNMG_OFFSET UNITYSDK_OFFSET(0x7A1FE0)
#define ANHEEPGIIDK_OAJPICLOMBE_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define ANHEEPGIIDK_PACGEOFBKNA_OFFSET UNITYSDK_OFFSET(0x79F410)
#define ANHEEPGIIDK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ANHEEPGIIDK_TypeDefinitionIndex = 9340;

struct alignas(4) ANHEEPGIIDK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHEEPGIIDK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANHEEPGIIDK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KBNAIALFHGN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHEEPGIIDK_KBNAIALFHGN_OFFSET))(this);
	}

	/*
	static ::ANHEEPGIIDK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ANHEEPGIIDK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ANHEEPGIIDK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::ANHEEPGIIDK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ANHEEPGIIDK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANHEEPGIIDK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LEFDCAOGEBN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHEEPGIIDK_LEFDCAOGEBN_OFFSET))(this);
	}

	::System::Boolean NDFEDLCBNMG(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + ANHEEPGIIDK_NDFEDLCBNMG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHEEPGIIDK_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* PACGEOFBKNA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHEEPGIIDK_PACGEOFBKNA_OFFSET))(this);
	}

	::System::String* BHOLEDJGNLC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHEEPGIIDK_BHOLEDJGNLC_OFFSET))(this);
	}

	::System::String* GOFGBLFCNHH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHEEPGIIDK_GOFGBLFCNHH_OFFSET))(this);
	}

	::System::String* EIPFGJLBABL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHEEPGIIDK_EIPFGJLBABL_OFFSET))(this);
	}

	::System::String* HLNMHAPKNIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHEEPGIIDK_HLNMHAPKNIL_OFFSET))(this);
	}

	::System::Int32 BEPAPKLLOKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHEEPGIIDK_BEPAPKLLOKD_OFFSET))(this);
	}

	::System::String* EMENOMODNLE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHEEPGIIDK_EMENOMODNLE_OFFSET))(this);
	}

	::System::Boolean CKAJHPCBMBH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ANHEEPGIIDK_CKAJHPCBMBH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 INHHEOJAFEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHEEPGIIDK_INHHEOJAFEN_OFFSET))(this);
	}

	::System::Int32 DJKMNGHELDI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHEEPGIIDK_DJKMNGHELDI_OFFSET))(this);
	}

	::System::Int32 CCOJJOMNMGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHEEPGIIDK_CCOJJOMNMGJ_OFFSET))(this);
	}

	::System::Int32 IOMCBMILBKH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHEEPGIIDK_IOMCBMILBKH_OFFSET))(this);
	}

	::System::Boolean OAJPICLOMBE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ANHEEPGIIDK_OAJPICLOMBE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 DBOKIPMGMKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANHEEPGIIDK_DBOKIPMGMKK_OFFSET))(this);
	}

	::System::Boolean JIGJKHEHCCE(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + ANHEEPGIIDK_JIGJKHEHCCE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
