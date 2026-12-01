#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define CDKNLEPHHFO_AGNLLONLDGO_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define CDKNLEPHHFO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17ADDAC0)
#define CDKNLEPHHFO_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CDKNLEPHHFO_COJGJOMAGAI_OFFSET UNITYSDK_OFFSET(0x79B490)
#define CDKNLEPHHFO_EAPEFBLBOBF_OFFSET UNITYSDK_OFFSET(0x7D2D50)
#define CDKNLEPHHFO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CDKNLEPHHFO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CDKNLEPHHFO_JLDHECBDIPA_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define CDKNLEPHHFO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CDKNLEPHHFO_TypeDefinitionIndex = 15371;

struct alignas(4) CDKNLEPHHFO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDKNLEPHHFO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDKNLEPHHFO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CDKNLEPHHFO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CDKNLEPHHFO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CDKNLEPHHFO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean JLDHECBDIPA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CDKNLEPHHFO_JLDHECBDIPA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDKNLEPHHFO_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::UInt64 EAPEFBLBOBF()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + CDKNLEPHHFO_EAPEFBLBOBF_OFFSET))(this);
	}

	::System::Int32 AGNLLONLDGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDKNLEPHHFO_AGNLLONLDGO_OFFSET))(this);
	}

	::System::Int32 COJGJOMAGAI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDKNLEPHHFO_COJGJOMAGAI_OFFSET))(this);
	}

	/*
	::CDKNLEPHHFO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CDKNLEPHHFO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDKNLEPHHFO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
