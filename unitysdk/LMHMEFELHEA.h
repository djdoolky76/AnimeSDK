#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LMHMEFELHEA_ACEDEKCBENI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LMHMEFELHEA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D8F3900)
#define LMHMEFELHEA_ANEHBLPDBFO_OFFSET UNITYSDK_OFFSET(0x79BE10)
#define LMHMEFELHEA_CMMFHDFDFJG_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define LMHMEFELHEA_EJCDPBKMODI_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define LMHMEFELHEA_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LMHMEFELHEA_FFAIGEHMKOL_OFFSET UNITYSDK_OFFSET(0x79F730)
#define LMHMEFELHEA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LMHMEFELHEA_FOHCDLHFHKA_OFFSET UNITYSDK_OFFSET(0x7D3300)
#define LMHMEFELHEA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LMHMEFELHEA_GLPJNHHIIMH_OFFSET UNITYSDK_OFFSET(0x7D32B0)
#define LMHMEFELHEA_HKLPLCKHDOA_OFFSET UNITYSDK_OFFSET(0x79F410)
#define LMHMEFELHEA_JAMHPBAEFLD_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define LMHMEFELHEA_LGDGBOJICKI_OFFSET UNITYSDK_OFFSET(0x7AB0B0)
#define LMHMEFELHEA_NBHLGJIAIGD_OFFSET UNITYSDK_OFFSET(0x80D5C0)
#define LMHMEFELHEA_PPKKDJFEAPD_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define LMHMEFELHEA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LMHMEFELHEA_TypeDefinitionIndex = 15347;

struct alignas(4) LMHMEFELHEA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMHMEFELHEA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMHMEFELHEA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* HKLPLCKHDOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMHMEFELHEA_HKLPLCKHDOA_OFFSET))(this);
	}

	::System::Single FOHCDLHFHKA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LMHMEFELHEA_FOHCDLHFHKA_OFFSET))(this);
	}

	::System::Int32 FFAIGEHMKOL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMHMEFELHEA_FFAIGEHMKOL_OFFSET))(this);
	}

	::System::String* CMMFHDFDFJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMHMEFELHEA_CMMFHDFDFJG_OFFSET))(this);
	}

	::System::Single GLPJNHHIIMH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LMHMEFELHEA_GLPJNHHIIMH_OFFSET))(this);
	}

	/*
	::LMHMEFELHEA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LMHMEFELHEA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMHMEFELHEA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ACEDEKCBENI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMHMEFELHEA_ACEDEKCBENI_OFFSET))(this);
	}

	::System::Int32 PPKKDJFEAPD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMHMEFELHEA_PPKKDJFEAPD_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMHMEFELHEA_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Single LGDGBOJICKI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LMHMEFELHEA_LGDGBOJICKI_OFFSET))(this);
	}

	::System::String* JAMHPBAEFLD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMHMEFELHEA_JAMHPBAEFLD_OFFSET))(this);
	}

	::System::Boolean ANEHBLPDBFO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LMHMEFELHEA_ANEHBLPDBFO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 EJCDPBKMODI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMHMEFELHEA_EJCDPBKMODI_OFFSET))(this);
	}

	::System::Single NBHLGJIAIGD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LMHMEFELHEA_NBHLGJIAIGD_OFFSET))(this);
	}

	/*
	static ::LMHMEFELHEA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LMHMEFELHEA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LMHMEFELHEA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
