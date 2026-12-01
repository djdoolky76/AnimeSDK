#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LMJMMHANIBF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C4BAE0)
#define LMJMMHANIBF_CFLIMCBEONI_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define LMJMMHANIBF_CHKFHFCHBHN_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define LMJMMHANIBF_CKOCFIDKNBD_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define LMJMMHANIBF_CLBGBEPOJFM_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define LMJMMHANIBF_DOLHIIAMONM_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define LMJMMHANIBF_EKMLFKGMACB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LMJMMHANIBF_ELPOJPFOOII_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define LMJMMHANIBF_ENKPOBOJNLL_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define LMJMMHANIBF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LMJMMHANIBF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LMJMMHANIBF_HLOEEHNDJJA_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define LMJMMHANIBF_KFJHBAPGAKC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define LMJMMHANIBF_LHPPJKNICAM_OFFSET UNITYSDK_OFFSET(0x79E330)
#define LMJMMHANIBF_OKFLOKFJFPI_OFFSET UNITYSDK_OFFSET(0x79C140)
#define LMJMMHANIBF_PAEMACKPBND_OFFSET UNITYSDK_OFFSET(0x79F730)
#define LMJMMHANIBF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LMJMMHANIBF_TypeDefinitionIndex = 10908;

struct alignas(4) LMJMMHANIBF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMJMMHANIBF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMJMMHANIBF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OKFLOKFJFPI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMJMMHANIBF_OKFLOKFJFPI_OFFSET))(this);
	}

	::System::Int32 EKMLFKGMACB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMJMMHANIBF_EKMLFKGMACB_OFFSET))(this);
	}

	::System::String* LHPPJKNICAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMJMMHANIBF_LHPPJKNICAM_OFFSET))(this);
	}

	::System::Int32 HLOEEHNDJJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMJMMHANIBF_HLOEEHNDJJA_OFFSET))(this);
	}

	::System::Int32 PAEMACKPBND()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMJMMHANIBF_PAEMACKPBND_OFFSET))(this);
	}

	::System::Int32 CKOCFIDKNBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMJMMHANIBF_CKOCFIDKNBD_OFFSET))(this);
	}

	::System::Int32 DOLHIIAMONM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMJMMHANIBF_DOLHIIAMONM_OFFSET))(this);
	}

	::System::Int32 CFLIMCBEONI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMJMMHANIBF_CFLIMCBEONI_OFFSET))(this);
	}

	::System::String* ENKPOBOJNLL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMJMMHANIBF_ENKPOBOJNLL_OFFSET))(this);
	}

	::System::Boolean CHKFHFCHBHN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LMJMMHANIBF_CHKFHFCHBHN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 CLBGBEPOJFM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMJMMHANIBF_CLBGBEPOJFM_OFFSET))(this);
	}

	/*
	static ::LMJMMHANIBF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LMJMMHANIBF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LMJMMHANIBF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* ELPOJPFOOII()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMJMMHANIBF_ELPOJPFOOII_OFFSET))(this);
	}

	/*
	::LMJMMHANIBF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LMJMMHANIBF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMJMMHANIBF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* KFJHBAPGAKC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMJMMHANIBF_KFJHBAPGAKC_OFFSET))(this);
	}
};
