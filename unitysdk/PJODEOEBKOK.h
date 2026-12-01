#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PJODEOEBKOK_AELNHIGMCOM_OFFSET UNITYSDK_OFFSET(0x79B490)
#define PJODEOEBKOK_AKJEANMHKEC_OFFSET UNITYSDK_OFFSET(0x79F990)
#define PJODEOEBKOK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E7C93F0)
#define PJODEOEBKOK_AOAAJACEAMG_OFFSET UNITYSDK_OFFSET(0x79F730)
#define PJODEOEBKOK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PJODEOEBKOK_CINMLLILIAC_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define PJODEOEBKOK_CMMFHDFDFJG_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define PJODEOEBKOK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PJODEOEBKOK_GCJKNAGFIKA_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PJODEOEBKOK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PJODEOEBKOK_IHCNONDDAKJ_OFFSET UNITYSDK_OFFSET(0x796130)
#define PJODEOEBKOK_OKJJHLNINOL_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define PJODEOEBKOK_PPKKDJFEAPD_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define PJODEOEBKOK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PJODEOEBKOK_TypeDefinitionIndex = 11156;

struct alignas(4) PJODEOEBKOK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJODEOEBKOK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJODEOEBKOK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PPKKDJFEAPD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJODEOEBKOK_PPKKDJFEAPD_OFFSET))(this);
	}

	::System::Int32 AELNHIGMCOM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJODEOEBKOK_AELNHIGMCOM_OFFSET))(this);
	}

	::System::Int32 IHCNONDDAKJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJODEOEBKOK_IHCNONDDAKJ_OFFSET))(this);
	}

	::System::Int32 AOAAJACEAMG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJODEOEBKOK_AOAAJACEAMG_OFFSET))(this);
	}

	::System::Int32 CINMLLILIAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJODEOEBKOK_CINMLLILIAC_OFFSET))(this);
	}

	::System::Int32 OKJJHLNINOL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJODEOEBKOK_OKJJHLNINOL_OFFSET))(this);
	}

	/*
	::PJODEOEBKOK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PJODEOEBKOK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJODEOEBKOK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CMMFHDFDFJG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJODEOEBKOK_CMMFHDFDFJG_OFFSET))(this);
	}

	::System::String* GCJKNAGFIKA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJODEOEBKOK_GCJKNAGFIKA_OFFSET))(this);
	}

	::System::Int32 AKJEANMHKEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJODEOEBKOK_AKJEANMHKEC_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJODEOEBKOK_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::PJODEOEBKOK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PJODEOEBKOK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PJODEOEBKOK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
