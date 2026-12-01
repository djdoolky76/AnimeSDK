#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AFLBIKMIHGH_AEIHHBHHIFG_OFFSET UNITYSDK_OFFSET(0x7A0160)
#define AFLBIKMIHGH_AIEHJOGCPAI_OFFSET UNITYSDK_OFFSET(0x792890)
#define AFLBIKMIHGH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B0A1B0)
#define AFLBIKMIHGH_BABFJAFPEPL_OFFSET UNITYSDK_OFFSET(0x7AC590)
#define AFLBIKMIHGH_CHBDFHPKCIE_OFFSET UNITYSDK_OFFSET(0x79DDF0)
#define AFLBIKMIHGH_EFEGFMIBNAD_OFFSET UNITYSDK_OFFSET(0x79D830)
#define AFLBIKMIHGH_ELKLNJEJENJ_OFFSET UNITYSDK_OFFSET(0x79CB80)
#define AFLBIKMIHGH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AFLBIKMIHGH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AFLBIKMIHGH_JGECKBFOCPK_OFFSET UNITYSDK_OFFSET(0x7A0B80)
#define AFLBIKMIHGH_KLCABPFADPN_OFFSET UNITYSDK_OFFSET(0x7B90E0)
#define AFLBIKMIHGH_LIAOHJEECIK_OFFSET UNITYSDK_OFFSET(0x79F410)
#define AFLBIKMIHGH_LICKBFNBDGP_OFFSET UNITYSDK_OFFSET(0x79CCE0)
#define AFLBIKMIHGH_NCICHFABEMH_OFFSET UNITYSDK_OFFSET(0x7D2820)
#define AFLBIKMIHGH_NIMNNJIBCKO_OFFSET UNITYSDK_OFFSET(0x79C9C0)
#define AFLBIKMIHGH_NKAECNHDJBP_OFFSET UNITYSDK_OFFSET(0x797F10)
#define AFLBIKMIHGH_OBAAALFPOEO_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define AFLBIKMIHGH_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79F730)
#define AFLBIKMIHGH_PCICBAMAPKF_OFFSET UNITYSDK_OFFSET(0x79E3B0)
#define AFLBIKMIHGH_PGBPGHBLBNB_OFFSET UNITYSDK_OFFSET(0x7A18F0)
#define AFLBIKMIHGH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AFLBIKMIHGH_TypeDefinitionIndex = 13907;

struct alignas(4) AFLBIKMIHGH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLBIKMIHGH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFLBIKMIHGH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean NCICHFABEMH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLBIKMIHGH_NCICHFABEMH_OFFSET))(this);
	}

	::System::String* PGBPGHBLBNB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLBIKMIHGH_PGBPGHBLBNB_OFFSET))(this);
	}

	::System::Int32 NIMNNJIBCKO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLBIKMIHGH_NIMNNJIBCKO_OFFSET))(this);
	}

	::System::String* LIAOHJEECIK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLBIKMIHGH_LIAOHJEECIK_OFFSET))(this);
	}

	::System::Int32 AEIHHBHHIFG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLBIKMIHGH_AEIHHBHHIFG_OFFSET))(this);
	}

	::System::Int32 OBAAALFPOEO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLBIKMIHGH_OBAAALFPOEO_OFFSET))(this);
	}

	::System::Int32 BABFJAFPEPL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLBIKMIHGH_BABFJAFPEPL_OFFSET))(this);
	}

	::System::Int32 PCICBAMAPKF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLBIKMIHGH_PCICBAMAPKF_OFFSET))(this);
	}

	::System::Boolean EFEGFMIBNAD(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AFLBIKMIHGH_EFEGFMIBNAD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AFLBIKMIHGH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AFLBIKMIHGH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AFLBIKMIHGH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::AFLBIKMIHGH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AFLBIKMIHGH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFLBIKMIHGH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* ELKLNJEJENJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLBIKMIHGH_ELKLNJEJENJ_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLBIKMIHGH_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::Int32 AIEHJOGCPAI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLBIKMIHGH_AIEHJOGCPAI_OFFSET))(this);
	}

	::System::String* CHBDFHPKCIE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLBIKMIHGH_CHBDFHPKCIE_OFFSET))(this);
	}

	::System::String* JGECKBFOCPK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLBIKMIHGH_JGECKBFOCPK_OFFSET))(this);
	}

	::System::String* LICKBFNBDGP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLBIKMIHGH_LICKBFNBDGP_OFFSET))(this);
	}

	::System::Int32 KLCABPFADPN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLBIKMIHGH_KLCABPFADPN_OFFSET))(this);
	}

	::System::Int32 NKAECNHDJBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLBIKMIHGH_NKAECNHDJBP_OFFSET))(this);
	}
};
