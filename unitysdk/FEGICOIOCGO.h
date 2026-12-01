#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FEGICOIOCGO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1935E950)
#define FEGICOIOCGO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FEGICOIOCGO_DFKACBBKBDC_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define FEGICOIOCGO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FEGICOIOCGO_FJOGGBJMGOD_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define FEGICOIOCGO_FNFEBOGEEDL_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define FEGICOIOCGO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FEGICOIOCGO_IGLFAGPMCOJ_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define FEGICOIOCGO_LEPEFNJBLPL_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define FEGICOIOCGO_MGJPDNGKJBH_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define FEGICOIOCGO_OEIIGMNKIEO_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define FEGICOIOCGO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FEGICOIOCGO_TypeDefinitionIndex = 16987;

struct alignas(4) FEGICOIOCGO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGICOIOCGO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FEGICOIOCGO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* DFKACBBKBDC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGICOIOCGO_DFKACBBKBDC_OFFSET))(this);
	}

	::System::Int32 LEPEFNJBLPL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGICOIOCGO_LEPEFNJBLPL_OFFSET))(this);
	}

	/*
	static ::FEGICOIOCGO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FEGICOIOCGO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FEGICOIOCGO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGICOIOCGO_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean OEIIGMNKIEO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FEGICOIOCGO_OEIIGMNKIEO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 IGLFAGPMCOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGICOIOCGO_IGLFAGPMCOJ_OFFSET))(this);
	}

	::System::Int32 MGJPDNGKJBH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGICOIOCGO_MGJPDNGKJBH_OFFSET))(this);
	}

	::System::Boolean FJOGGBJMGOD(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FEGICOIOCGO_FJOGGBJMGOD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* FNFEBOGEEDL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGICOIOCGO_FNFEBOGEEDL_OFFSET))(this);
	}

	/*
	::FEGICOIOCGO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FEGICOIOCGO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FEGICOIOCGO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
