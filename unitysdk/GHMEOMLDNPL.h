#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GHMEOMLDNPL_ADOACBBPAGC_OFFSET UNITYSDK_OFFSET(0x79B350)
#define GHMEOMLDNPL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1589CFE0)
#define GHMEOMLDNPL_BHPPAEMGCAD_OFFSET UNITYSDK_OFFSET(0x79B640)
#define GHMEOMLDNPL_BLGHBMPIHHE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GHMEOMLDNPL_EBIMHPAAGBP_OFFSET UNITYSDK_OFFSET(0x79F390)
#define GHMEOMLDNPL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GHMEOMLDNPL_GBNFDENCLBN_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define GHMEOMLDNPL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GHMEOMLDNPL_GMFDLGKKGJJ_OFFSET UNITYSDK_OFFSET(0x79F410)
#define GHMEOMLDNPL_HPICMPNEPHO_OFFSET UNITYSDK_OFFSET(0x7A7A40)
#define GHMEOMLDNPL_KNCGGFGJDNP_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define GHMEOMLDNPL_MMOEKAAGILF_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define GHMEOMLDNPL_MNJAMBCMIEG_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define GHMEOMLDNPL_NJDBBKHJIMN_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define GHMEOMLDNPL_OFECKCCAHIO_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define GHMEOMLDNPL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GHMEOMLDNPL_TypeDefinitionIndex = 16003;

struct alignas(4) GHMEOMLDNPL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHMEOMLDNPL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GHMEOMLDNPL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* OFECKCCAHIO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHMEOMLDNPL_OFECKCCAHIO_OFFSET))(this);
	}

	::System::Boolean ADOACBBPAGC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GHMEOMLDNPL_ADOACBBPAGC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GHMEOMLDNPL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GHMEOMLDNPL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GHMEOMLDNPL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPPAEMGCAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHMEOMLDNPL_BHPPAEMGCAD_OFFSET))(this);
	}

	/*
	::GHMEOMLDNPL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GHMEOMLDNPL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GHMEOMLDNPL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* NJDBBKHJIMN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHMEOMLDNPL_NJDBBKHJIMN_OFFSET))(this);
	}

	::System::String* EBIMHPAAGBP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHMEOMLDNPL_EBIMHPAAGBP_OFFSET))(this);
	}

	::System::Int32 BLGHBMPIHHE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHMEOMLDNPL_BLGHBMPIHHE_OFFSET))(this);
	}

	::System::Int32 MNJAMBCMIEG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHMEOMLDNPL_MNJAMBCMIEG_OFFSET))(this);
	}

	::System::String* GBNFDENCLBN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHMEOMLDNPL_GBNFDENCLBN_OFFSET))(this);
	}

	::System::Boolean HPICMPNEPHO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GHMEOMLDNPL_HPICMPNEPHO_OFFSET))(this);
	}

	::System::String* KNCGGFGJDNP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHMEOMLDNPL_KNCGGFGJDNP_OFFSET))(this);
	}

	::System::String* GMFDLGKKGJJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHMEOMLDNPL_GMFDLGKKGJJ_OFFSET))(this);
	}

	::System::String* MMOEKAAGILF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHMEOMLDNPL_MMOEKAAGILF_OFFSET))(this);
	}
};
