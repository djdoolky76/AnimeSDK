#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CLLGGPEEPFJ_ADBBJKHJGLD_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define CLLGGPEEPFJ_EHPOCNFGIBJ_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define CLLGGPEEPFJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CLLGGPEEPFJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CLLGGPEEPFJ_IDJLLPKIBMF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CLLGGPEEPFJ_JEHOCCOBNBA_OFFSET UNITYSDK_OFFSET(0x79F410)
#define CLLGGPEEPFJ_KBLAMAHBNMA_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define CLLGGPEEPFJ_KIPBJLDGJIM_OFFSET UNITYSDK_OFFSET(0x79B490)
#define CLLGGPEEPFJ_OGJDOMPPBEI_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define CLLGGPEEPFJ_OIELLCAJFKM_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define CLLGGPEEPFJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CLLGGPEEPFJ_TypeDefinitionIndex = 15466;

struct alignas(4) CLLGGPEEPFJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLLGGPEEPFJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLLGGPEEPFJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* JEHOCCOBNBA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLLGGPEEPFJ_JEHOCCOBNBA_OFFSET))(this);
	}

	/*
	::CLLGGPEEPFJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CLLGGPEEPFJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLLGGPEEPFJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KBLAMAHBNMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLLGGPEEPFJ_KBLAMAHBNMA_OFFSET))(this);
	}

	::System::Int32 IDJLLPKIBMF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLLGGPEEPFJ_IDJLLPKIBMF_OFFSET))(this);
	}

	::System::Int32 KIPBJLDGJIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLLGGPEEPFJ_KIPBJLDGJIM_OFFSET))(this);
	}

	::System::String* ADBBJKHJGLD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLLGGPEEPFJ_ADBBJKHJGLD_OFFSET))(this);
	}

	::System::Int32 EHPOCNFGIBJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLLGGPEEPFJ_EHPOCNFGIBJ_OFFSET))(this);
	}

	::System::Int32 OIELLCAJFKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLLGGPEEPFJ_OIELLCAJFKM_OFFSET))(this);
	}

	::System::String* OGJDOMPPBEI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLLGGPEEPFJ_OGJDOMPPBEI_OFFSET))(this);
	}
};
