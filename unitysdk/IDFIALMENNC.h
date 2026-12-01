#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IDFIALMENNC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1CB94420)
#define IDFIALMENNC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IDFIALMENNC_CFHMKPPBIHH_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define IDFIALMENNC_DPLBKEHOAPJ_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define IDFIALMENNC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IDFIALMENNC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IDFIALMENNC_OFLDFMBBMKA_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define IDFIALMENNC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IDFIALMENNC_TypeDefinitionIndex = 15030;

struct alignas(4) IDFIALMENNC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFIALMENNC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDFIALMENNC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFIALMENNC_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* CFHMKPPBIHH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFIALMENNC_CFHMKPPBIHH_OFFSET))(this);
	}

	::System::Int32 DPLBKEHOAPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFIALMENNC_DPLBKEHOAPJ_OFFSET))(this);
	}

	::System::String* OFLDFMBBMKA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFIALMENNC_OFLDFMBBMKA_OFFSET))(this);
	}

	/*
	::IDFIALMENNC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IDFIALMENNC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDFIALMENNC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IDFIALMENNC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IDFIALMENNC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IDFIALMENNC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
