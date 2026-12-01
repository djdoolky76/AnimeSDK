#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NEFCBFFOJIO_AEFDHFPOOIJ_OFFSET UNITYSDK_OFFSET(0x796130)
#define NEFCBFFOJIO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C65240)
#define NEFCBFFOJIO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NEFCBFFOJIO_DNIPMGDPFPI_OFFSET UNITYSDK_OFFSET(0x7A96D0)
#define NEFCBFFOJIO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NEFCBFFOJIO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NEFCBFFOJIO_GJPOICNPBEG_OFFSET UNITYSDK_OFFSET(0x7A80C0)
#define NEFCBFFOJIO_HPJGFKMALDL_OFFSET UNITYSDK_OFFSET(0x79B640)
#define NEFCBFFOJIO_ICJNDJFPKMA_OFFSET UNITYSDK_OFFSET(0x79F990)
#define NEFCBFFOJIO_KKOBNJHGPDK_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define NEFCBFFOJIO_MGEJECGOGLK_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define NEFCBFFOJIO_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define NEFCBFFOJIO_PHGFOEFOAEE_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define NEFCBFFOJIO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NEFCBFFOJIO_TypeDefinitionIndex = 9980;

struct alignas(4) NEFCBFFOJIO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFCBFFOJIO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NEFCBFFOJIO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ICJNDJFPKMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFCBFFOJIO_ICJNDJFPKMA_OFFSET))(this);
	}

	::System::Int32 MGEJECGOGLK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFCBFFOJIO_MGEJECGOGLK_OFFSET))(this);
	}

	::System::Int32 KKOBNJHGPDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFCBFFOJIO_KKOBNJHGPDK_OFFSET))(this);
	}

	::System::Int32 NEJBIFPNGHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFCBFFOJIO_NEJBIFPNGHM_OFFSET))(this);
	}

	::System::String* PHGFOEFOAEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFCBFFOJIO_PHGFOEFOAEE_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFCBFFOJIO_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::NEFCBFFOJIO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NEFCBFFOJIO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NEFCBFFOJIO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NEFCBFFOJIO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NEFCBFFOJIO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NEFCBFFOJIO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HPJGFKMALDL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFCBFFOJIO_HPJGFKMALDL_OFFSET))(this);
	}

	::System::Boolean DNIPMGDPFPI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NEFCBFFOJIO_DNIPMGDPFPI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 AEFDHFPOOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFCBFFOJIO_AEFDHFPOOIJ_OFFSET))(this);
	}

	::System::Boolean GJPOICNPBEG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NEFCBFFOJIO_GJPOICNPBEG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
