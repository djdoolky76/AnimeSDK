#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NINHPIOJMND_AKFJFFCDBNP_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define NINHPIOJMND_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1498BF70)
#define NINHPIOJMND_BLOKGLKFEHH_OFFSET UNITYSDK_OFFSET(0x79F390)
#define NINHPIOJMND_BMDKAEEEFEA_OFFSET UNITYSDK_OFFSET(0x79F910)
#define NINHPIOJMND_FHHPBCBKKJN_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define NINHPIOJMND_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NINHPIOJMND_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NINHPIOJMND_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79B640)
#define NINHPIOJMND_HPHKJPOJEKN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NINHPIOJMND_IEAHMOALKMM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define NINHPIOJMND_LAHHCAMPHFK_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define NINHPIOJMND_LMCDCKMMHEM_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define NINHPIOJMND___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NINHPIOJMND_TypeDefinitionIndex = 14102;

struct alignas(4) NINHPIOJMND
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NINHPIOJMND_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NINHPIOJMND___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::NINHPIOJMND FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NINHPIOJMND(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NINHPIOJMND_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NINHPIOJMND AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NINHPIOJMND(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NINHPIOJMND_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HPHKJPOJEKN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NINHPIOJMND_HPHKJPOJEKN_OFFSET))(this);
	}

	::System::String* AKFJFFCDBNP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NINHPIOJMND_AKFJFFCDBNP_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NINHPIOJMND_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::String* LMCDCKMMHEM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NINHPIOJMND_LMCDCKMMHEM_OFFSET))(this);
	}

	::System::String* IEAHMOALKMM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NINHPIOJMND_IEAHMOALKMM_OFFSET))(this);
	}

	::System::String* LAHHCAMPHFK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NINHPIOJMND_LAHHCAMPHFK_OFFSET))(this);
	}

	::System::String* BMDKAEEEFEA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NINHPIOJMND_BMDKAEEEFEA_OFFSET))(this);
	}

	::System::String* BLOKGLKFEHH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NINHPIOJMND_BLOKGLKFEHH_OFFSET))(this);
	}

	::System::String* FHHPBCBKKJN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NINHPIOJMND_FHHPBCBKKJN_OFFSET))(this);
	}
};
