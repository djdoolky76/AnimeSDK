#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MHEBKKHNDGJ_AAAICHBKNMO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MHEBKKHNDGJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C5A910)
#define MHEBKKHNDGJ_CGDAEOBINII_OFFSET UNITYSDK_OFFSET(0x7A9030)
#define MHEBKKHNDGJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MHEBKKHNDGJ_FPGAJNPPHJK_OFFSET UNITYSDK_OFFSET(0x792890)
#define MHEBKKHNDGJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MHEBKKHNDGJ_IGEDNHKEAGG_OFFSET UNITYSDK_OFFSET(0x839BE0)
#define MHEBKKHNDGJ_KIHAOLDCBBA_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define MHEBKKHNDGJ_MNCEICNKBNE_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define MHEBKKHNDGJ_OHGFBLEGJFH_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define MHEBKKHNDGJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MHEBKKHNDGJ_TypeDefinitionIndex = 16781;

struct alignas(4) MHEBKKHNDGJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEBKKHNDGJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MHEBKKHNDGJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MNCEICNKBNE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEBKKHNDGJ_MNCEICNKBNE_OFFSET))(this);
	}

	::System::String* CGDAEOBINII()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEBKKHNDGJ_CGDAEOBINII_OFFSET))(this);
	}

	::System::Int32 AAAICHBKNMO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEBKKHNDGJ_AAAICHBKNMO_OFFSET))(this);
	}

	/*
	static ::MHEBKKHNDGJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MHEBKKHNDGJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MHEBKKHNDGJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 FPGAJNPPHJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEBKKHNDGJ_FPGAJNPPHJK_OFFSET))(this);
	}

	::System::String* KIHAOLDCBBA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEBKKHNDGJ_KIHAOLDCBBA_OFFSET))(this);
	}

	::System::String* OHGFBLEGJFH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEBKKHNDGJ_OHGFBLEGJFH_OFFSET))(this);
	}

	::System::Boolean IGEDNHKEAGG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEBKKHNDGJ_IGEDNHKEAGG_OFFSET))(this);
	}

	/*
	::MHEBKKHNDGJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MHEBKKHNDGJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MHEBKKHNDGJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
