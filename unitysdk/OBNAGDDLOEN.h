#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OBNAGDDLOEN_AHGDBFDLAKA_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OBNAGDDLOEN_AKMJBPEAIEK_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define OBNAGDDLOEN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D804500)
#define OBNAGDDLOEN_ALILNKJAKGP_OFFSET UNITYSDK_OFFSET(0x79C190)
#define OBNAGDDLOEN_BHJNOANAAIM_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define OBNAGDDLOEN_CELJIILEBPM_OFFSET UNITYSDK_OFFSET(0x79C0C0)
#define OBNAGDDLOEN_CFMKHPMCHHB_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define OBNAGDDLOEN_EGEGOAPACFD_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define OBNAGDDLOEN_EMDBMMMLGFO_OFFSET UNITYSDK_OFFSET(0x79C060)
#define OBNAGDDLOEN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OBNAGDDLOEN_GEEJDKIHOJG_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define OBNAGDDLOEN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OBNAGDDLOEN_GICIIBFEICK_OFFSET UNITYSDK_OFFSET(0x79BF60)
#define OBNAGDDLOEN_HFILFDPJMIA_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define OBNAGDDLOEN_HLBENMCOAPH_OFFSET UNITYSDK_OFFSET(0x79B640)
#define OBNAGDDLOEN_JGHDGFGIFNM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OBNAGDDLOEN_LDENNOIGBEH_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define OBNAGDDLOEN_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define OBNAGDDLOEN_OGJABHKCDHA_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define OBNAGDDLOEN_PAIBNINPOKD_OFFSET UNITYSDK_OFFSET(0x79B560)
#define OBNAGDDLOEN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OBNAGDDLOEN_TypeDefinitionIndex = 14970;

struct alignas(4) OBNAGDDLOEN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNAGDDLOEN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBNAGDDLOEN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ALILNKJAKGP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNAGDDLOEN_ALILNKJAKGP_OFFSET))(this);
	}

	::System::Int32 PAIBNINPOKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNAGDDLOEN_PAIBNINPOKD_OFFSET))(this);
	}

	::System::Int32 AHGDBFDLAKA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNAGDDLOEN_AHGDBFDLAKA_OFFSET))(this);
	}

	::System::Boolean GEEJDKIHOJG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OBNAGDDLOEN_GEEJDKIHOJG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean CELJIILEBPM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OBNAGDDLOEN_CELJIILEBPM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* MBNIKIOKLAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNAGDDLOEN_MBNIKIOKLAJ_OFFSET))(this);
	}

	::System::String* HFILFDPJMIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNAGDDLOEN_HFILFDPJMIA_OFFSET))(this);
	}

	::System::Int32 EMDBMMMLGFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNAGDDLOEN_EMDBMMMLGFO_OFFSET))(this);
	}

	::System::Int32 HLBENMCOAPH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNAGDDLOEN_HLBENMCOAPH_OFFSET))(this);
	}

	::System::Int32 EGEGOAPACFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNAGDDLOEN_EGEGOAPACFD_OFFSET))(this);
	}

	::System::Int32 CFMKHPMCHHB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNAGDDLOEN_CFMKHPMCHHB_OFFSET))(this);
	}

	::System::String* JGHDGFGIFNM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNAGDDLOEN_JGHDGFGIFNM_OFFSET))(this);
	}

	::System::Int32 BHJNOANAAIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNAGDDLOEN_BHJNOANAAIM_OFFSET))(this);
	}

	::System::Boolean OGJABHKCDHA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OBNAGDDLOEN_OGJABHKCDHA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::OBNAGDDLOEN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OBNAGDDLOEN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OBNAGDDLOEN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean LDENNOIGBEH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OBNAGDDLOEN_LDENNOIGBEH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean GICIIBFEICK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OBNAGDDLOEN_GICIIBFEICK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::OBNAGDDLOEN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBNAGDDLOEN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBNAGDDLOEN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* AKMJBPEAIEK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNAGDDLOEN_AKMJBPEAIEK_OFFSET))(this);
	}
};
