#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NBDGAGIBMKJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D902BE0)
#define NBDGAGIBMKJ_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NBDGAGIBMKJ_COAMIMAEOGF_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define NBDGAGIBMKJ_DOLEDPFAIJD_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define NBDGAGIBMKJ_DPNEECKFFDA_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define NBDGAGIBMKJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NBDGAGIBMKJ_FKHNJIKJCNO_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define NBDGAGIBMKJ_GEECNMOBPBG_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define NBDGAGIBMKJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NBDGAGIBMKJ_JOAOMGBMCPF_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define NBDGAGIBMKJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NBDGAGIBMKJ_TypeDefinitionIndex = 10704;

struct alignas(4) NBDGAGIBMKJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBDGAGIBMKJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NBDGAGIBMKJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* COAMIMAEOGF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBDGAGIBMKJ_COAMIMAEOGF_OFFSET))(this);
	}

	::System::String* FKHNJIKJCNO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBDGAGIBMKJ_FKHNJIKJCNO_OFFSET))(this);
	}

	::System::Int32 GEECNMOBPBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBDGAGIBMKJ_GEECNMOBPBG_OFFSET))(this);
	}

	/*
	static ::NBDGAGIBMKJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NBDGAGIBMKJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NBDGAGIBMKJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* JOAOMGBMCPF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBDGAGIBMKJ_JOAOMGBMCPF_OFFSET))(this);
	}

	::System::Int32 DPNEECKFFDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBDGAGIBMKJ_DPNEECKFFDA_OFFSET))(this);
	}

	::System::String* DOLEDPFAIJD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBDGAGIBMKJ_DOLEDPFAIJD_OFFSET))(this);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBDGAGIBMKJ_BFNCIKBAHGH_OFFSET))(this);
	}

	/*
	::NBDGAGIBMKJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NBDGAGIBMKJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NBDGAGIBMKJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
