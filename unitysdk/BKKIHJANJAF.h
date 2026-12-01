#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BKKIHJANJAF_AHOFIIFJOIG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define BKKIHJANJAF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x190A6920)
#define BKKIHJANJAF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BKKIHJANJAF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BKKIHJANJAF_HALMPABJMIJ_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define BKKIHJANJAF_JOGHMGIKHBE_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define BKKIHJANJAF_KNJDNDKOMCB_OFFSET UNITYSDK_OFFSET(0x79C250)
#define BKKIHJANJAF_LEHHEIMMOIL_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define BKKIHJANJAF_MMAAKDCKBMP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BKKIHJANJAF_NEBJBFIMEPB_OFFSET UNITYSDK_OFFSET(0x7D5990)
#define BKKIHJANJAF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BKKIHJANJAF_TypeDefinitionIndex = 17630;

struct alignas(4) BKKIHJANJAF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKIHJANJAF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKKIHJANJAF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* AHOFIIFJOIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKIHJANJAF_AHOFIIFJOIG_OFFSET))(this);
	}

	::System::Int32 KNJDNDKOMCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKIHJANJAF_KNJDNDKOMCB_OFFSET))(this);
	}

	::System::Boolean JOGHMGIKHBE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + BKKIHJANJAF_JOGHMGIKHBE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BKKIHJANJAF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BKKIHJANJAF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BKKIHJANJAF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean NEBJBFIMEPB(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + BKKIHJANJAF_NEBJBFIMEPB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 MMAAKDCKBMP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKIHJANJAF_MMAAKDCKBMP_OFFSET))(this);
	}

	::System::Int32 HALMPABJMIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKIHJANJAF_HALMPABJMIJ_OFFSET))(this);
	}

	::System::Int32 LEHHEIMMOIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKIHJANJAF_LEHHEIMMOIL_OFFSET))(this);
	}

	/*
	::BKKIHJANJAF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BKKIHJANJAF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKKIHJANJAF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
