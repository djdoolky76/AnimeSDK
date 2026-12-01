#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define IBBLDPGIHHC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18238110)
#define IBBLDPGIHHC_ENCEPBLMOGG_OFFSET UNITYSDK_OFFSET(0x7A9A10)
#define IBBLDPGIHHC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IBBLDPGIHHC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IBBLDPGIHHC_GPPGFNADPLA_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IBBLDPGIHHC_ILJJMPKJODM_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define IBBLDPGIHHC_LDMANCBHPNF_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define IBBLDPGIHHC_LEDKKGMGADI_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define IBBLDPGIHHC_MPBFJGHGPLN_OFFSET UNITYSDK_OFFSET(0x7A73E0)
#define IBBLDPGIHHC_PLFNBNBHAHI_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define IBBLDPGIHHC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IBBLDPGIHHC_TypeDefinitionIndex = 16805;

struct alignas(4) IBBLDPGIHHC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBBLDPGIHHC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBBLDPGIHHC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LEDKKGMGADI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBBLDPGIHHC_LEDKKGMGADI_OFFSET))(this);
	}

	::System::Boolean ENCEPBLMOGG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IBBLDPGIHHC_ENCEPBLMOGG_OFFSET))(this);
	}

	/*
	::IBBLDPGIHHC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBBLDPGIHHC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBBLDPGIHHC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ILJJMPKJODM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBBLDPGIHHC_ILJJMPKJODM_OFFSET))(this);
	}

	::System::Boolean MPBFJGHGPLN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IBBLDPGIHHC_MPBFJGHGPLN_OFFSET))(this);
	}

	::System::Int32 PLFNBNBHAHI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBBLDPGIHHC_PLFNBNBHAHI_OFFSET))(this);
	}

	::System::Int32 GPPGFNADPLA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBBLDPGIHHC_GPPGFNADPLA_OFFSET))(this);
	}

	::System::Int32 LDMANCBHPNF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBBLDPGIHHC_LDMANCBHPNF_OFFSET))(this);
	}

	/*
	static ::IBBLDPGIHHC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IBBLDPGIHHC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IBBLDPGIHHC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
