#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NFIBBKPNHPD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C66CE0)
#define NFIBBKPNHPD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NFIBBKPNHPD_DABGBMKAPIG_OFFSET UNITYSDK_OFFSET(0x79B270)
#define NFIBBKPNHPD_EPMHDBLIAOG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define NFIBBKPNHPD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NFIBBKPNHPD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NFIBBKPNHPD_OHHEKHCBNFO_OFFSET UNITYSDK_OFFSET(0x79B430)
#define NFIBBKPNHPD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NFIBBKPNHPD_TypeDefinitionIndex = 17374;

struct alignas(4) NFIBBKPNHPD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFIBBKPNHPD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFIBBKPNHPD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFIBBKPNHPD_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::NFIBBKPNHPD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NFIBBKPNHPD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NFIBBKPNHPD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::NFIBBKPNHPD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NFIBBKPNHPD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFIBBKPNHPD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean DABGBMKAPIG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NFIBBKPNHPD_DABGBMKAPIG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 OHHEKHCBNFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFIBBKPNHPD_OHHEKHCBNFO_OFFSET))(this);
	}

	::System::String* EPMHDBLIAOG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFIBBKPNHPD_EPMHDBLIAOG_OFFSET))(this);
	}
};
