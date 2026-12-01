#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AKIAOLKGDPD_ABIDGHAIOAP_OFFSET UNITYSDK_OFFSET(0x79F730)
#define AKIAOLKGDPD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1688B3E0)
#define AKIAOLKGDPD_BGCLMEDEHNG_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define AKIAOLKGDPD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AKIAOLKGDPD_BLKKKKOGNCJ_OFFSET UNITYSDK_OFFSET(0x79C060)
#define AKIAOLKGDPD_FHONHMEIKLK_OFFSET UNITYSDK_OFFSET(0x79F270)
#define AKIAOLKGDPD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AKIAOLKGDPD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AKIAOLKGDPD_HPONOBOLPMD_OFFSET UNITYSDK_OFFSET(0x79C190)
#define AKIAOLKGDPD_IBKNDHFKJPC_OFFSET UNITYSDK_OFFSET(0x79F990)
#define AKIAOLKGDPD_ICJOIHCNLIK_OFFSET UNITYSDK_OFFSET(0x79BE10)
#define AKIAOLKGDPD_JNCFHIGKOAE_OFFSET UNITYSDK_OFFSET(0x79BD90)
#define AKIAOLKGDPD_KAFINONBGIA_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define AKIAOLKGDPD_MLCJAHOCIAN_OFFSET UNITYSDK_OFFSET(0x7A9AA0)
#define AKIAOLKGDPD_NJHLDHIJKOL_OFFSET UNITYSDK_OFFSET(0x79BF60)
#define AKIAOLKGDPD_NMACOLKGHMA_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define AKIAOLKGDPD_NODNAGKCJBH_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define AKIAOLKGDPD_ODKBCKIPMFH_OFFSET UNITYSDK_OFFSET(0x79C2A0)
#define AKIAOLKGDPD_OIKKOFHGMPP_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define AKIAOLKGDPD_OLALNCIFENO_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define AKIAOLKGDPD_PNNEHIHNGEE_OFFSET UNITYSDK_OFFSET(0x79C0C0)
#define AKIAOLKGDPD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AKIAOLKGDPD_TypeDefinitionIndex = 13538;

struct alignas(4) AKIAOLKGDPD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIAOLKGDPD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKIAOLKGDPD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean ICJOIHCNLIK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AKIAOLKGDPD_ICJOIHCNLIK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NMACOLKGHMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIAOLKGDPD_NMACOLKGHMA_OFFSET))(this);
	}

	::System::Int32 ODKBCKIPMFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIAOLKGDPD_ODKBCKIPMFH_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIAOLKGDPD_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 FHONHMEIKLK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIAOLKGDPD_FHONHMEIKLK_OFFSET))(this);
	}

	::System::Int32 ABIDGHAIOAP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIAOLKGDPD_ABIDGHAIOAP_OFFSET))(this);
	}

	::System::String* NODNAGKCJBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIAOLKGDPD_NODNAGKCJBH_OFFSET))(this);
	}

	::System::Boolean MLCJAHOCIAN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AKIAOLKGDPD_MLCJAHOCIAN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BLKKKKOGNCJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIAOLKGDPD_BLKKKKOGNCJ_OFFSET))(this);
	}

	::System::Boolean PNNEHIHNGEE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AKIAOLKGDPD_PNNEHIHNGEE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BGCLMEDEHNG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIAOLKGDPD_BGCLMEDEHNG_OFFSET))(this);
	}

	::System::String* OIKKOFHGMPP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIAOLKGDPD_OIKKOFHGMPP_OFFSET))(this);
	}

	::System::Int32 IBKNDHFKJPC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIAOLKGDPD_IBKNDHFKJPC_OFFSET))(this);
	}

	::System::Int32 KAFINONBGIA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIAOLKGDPD_KAFINONBGIA_OFFSET))(this);
	}

	::System::Boolean JNCFHIGKOAE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AKIAOLKGDPD_JNCFHIGKOAE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AKIAOLKGDPD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AKIAOLKGDPD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AKIAOLKGDPD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HPONOBOLPMD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIAOLKGDPD_HPONOBOLPMD_OFFSET))(this);
	}

	::System::String* OLALNCIFENO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIAOLKGDPD_OLALNCIFENO_OFFSET))(this);
	}

	::System::Boolean NJHLDHIJKOL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AKIAOLKGDPD_NJHLDHIJKOL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::AKIAOLKGDPD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AKIAOLKGDPD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKIAOLKGDPD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
