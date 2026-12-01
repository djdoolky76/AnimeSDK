#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OCMLEKDPLNH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E7B7510)
#define OCMLEKDPLNH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OCMLEKDPLNH_EPKDMCJHPMB_OFFSET UNITYSDK_OFFSET(0x7A75D0)
#define OCMLEKDPLNH_FGJPFMLAKOL_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define OCMLEKDPLNH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OCMLEKDPLNH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OCMLEKDPLNH_IIOHDNPFIIA_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define OCMLEKDPLNH_JFPCKCMHLIN_OFFSET UNITYSDK_OFFSET(0x7A8320)
#define OCMLEKDPLNH_KPKAMKGNKPG_OFFSET UNITYSDK_OFFSET(0x7D5990)
#define OCMLEKDPLNH_LAHGOGMDLNP_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OCMLEKDPLNH_MALDOLHOAFC_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define OCMLEKDPLNH_NHBKPDGJJAD_OFFSET UNITYSDK_OFFSET(0x7B8220)
#define OCMLEKDPLNH_PNCOPCIIHMM_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define OCMLEKDPLNH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OCMLEKDPLNH_TypeDefinitionIndex = 10767;

struct alignas(4) OCMLEKDPLNH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMLEKDPLNH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OCMLEKDPLNH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean JFPCKCMHLIN(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + OCMLEKDPLNH_JFPCKCMHLIN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 IIOHDNPFIIA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMLEKDPLNH_IIOHDNPFIIA_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMLEKDPLNH_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean KPKAMKGNKPG(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + OCMLEKDPLNH_KPKAMKGNKPG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean NHBKPDGJJAD(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + OCMLEKDPLNH_NHBKPDGJJAD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 PNCOPCIIHMM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMLEKDPLNH_PNCOPCIIHMM_OFFSET))(this);
	}

	/*
	::OCMLEKDPLNH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OCMLEKDPLNH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OCMLEKDPLNH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 FGJPFMLAKOL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMLEKDPLNH_FGJPFMLAKOL_OFFSET))(this);
	}

	/*
	static ::OCMLEKDPLNH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 NKNFIFLPMIP, ::System::Int32 CFDBMJMLIOK, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OCMLEKDPLNH(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OCMLEKDPLNH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, NKNFIFLPMIP, CFDBMJMLIOK, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 MALDOLHOAFC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMLEKDPLNH_MALDOLHOAFC_OFFSET))(this);
	}

	::System::Int32 LAHGOGMDLNP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMLEKDPLNH_LAHGOGMDLNP_OFFSET))(this);
	}

	::System::Boolean EPKDMCJHPMB(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + OCMLEKDPLNH_EPKDMCJHPMB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
