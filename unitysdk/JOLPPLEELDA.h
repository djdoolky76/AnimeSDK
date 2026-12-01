#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JOLPPLEELDA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16E1BD60)
#define JOLPPLEELDA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JOLPPLEELDA_CDHJAEALGPK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JOLPPLEELDA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JOLPPLEELDA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JOLPPLEELDA_KIPPFCKFLPA_OFFSET UNITYSDK_OFFSET(0x79B640)
#define JOLPPLEELDA_LAMKHOLKEIP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JOLPPLEELDA_LHDGIFNLDAG_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define JOLPPLEELDA_NACBDJANNOC_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JOLPPLEELDA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JOLPPLEELDA_TypeDefinitionIndex = 14714;

struct alignas(4) JOLPPLEELDA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOLPPLEELDA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JOLPPLEELDA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LHDGIFNLDAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOLPPLEELDA_LHDGIFNLDAG_OFFSET))(this);
	}

	::System::Int32 KIPPFCKFLPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOLPPLEELDA_KIPPFCKFLPA_OFFSET))(this);
	}

	::System::Int32 NACBDJANNOC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOLPPLEELDA_NACBDJANNOC_OFFSET))(this);
	}

	::System::Int32 LAMKHOLKEIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOLPPLEELDA_LAMKHOLKEIP_OFFSET))(this);
	}

	::System::Int32 CDHJAEALGPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOLPPLEELDA_CDHJAEALGPK_OFFSET))(this);
	}

	/*
	::JOLPPLEELDA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JOLPPLEELDA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JOLPPLEELDA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JOLPPLEELDA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JOLPPLEELDA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JOLPPLEELDA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOLPPLEELDA_BHPEICEOEGE_OFFSET))(this);
	}
};
