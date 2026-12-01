#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CEJDDJGACKP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GMGDDBCKFFE_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define GMGDDBCKFFE_AJDOEHGAIBJ_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define GMGDDBCKFFE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1CB78B40)
#define GMGDDBCKFFE_BEEHOCCDAHP_OFFSET UNITYSDK_OFFSET(0x79F410)
#define GMGDDBCKFFE_BHOCNHPFGFO_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define GMGDDBCKFFE_CFAHLNEPIDK_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define GMGDDBCKFFE_CKNFOEPALFH_OFFSET UNITYSDK_OFFSET(0x7A87C0)
#define GMGDDBCKFFE_DOEGEICCHJF_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define GMGDDBCKFFE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GMGDDBCKFFE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GMGDDBCKFFE_MHNAHLFJOBO_OFFSET UNITYSDK_OFFSET(0x7A8320)
#define GMGDDBCKFFE_MLFDBKECJKD_OFFSET UNITYSDK_OFFSET(0x79C2A0)
#define GMGDDBCKFFE_NCEKIACNANF_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define GMGDDBCKFFE_OAEDIACOIHN_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define GMGDDBCKFFE_ODEIBJJGJHK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define GMGDDBCKFFE_OFNKGHOJPGL_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define GMGDDBCKFFE_PKJOLHKPIIH_OFFSET UNITYSDK_OFFSET(0x843AA0)
#define GMGDDBCKFFE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GMGDDBCKFFE_TypeDefinitionIndex = 11677;

struct alignas(4) GMGDDBCKFFE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGDDBCKFFE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GMGDDBCKFFE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GMGDDBCKFFE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 HIDFAFNNBFH, ::System::Int32 DNDFCPEBPPJ, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GMGDDBCKFFE(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GMGDDBCKFFE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, HIDFAFNNBFH, DNDFCPEBPPJ, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::GMGDDBCKFFE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GMGDDBCKFFE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GMGDDBCKFFE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* OAEDIACOIHN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGDDBCKFFE_OAEDIACOIHN_OFFSET))(this);
	}

	::System::Int32 OFNKGHOJPGL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGDDBCKFFE_OFNKGHOJPGL_OFFSET))(this);
	}

	::System::Int32 NCEKIACNANF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGDDBCKFFE_NCEKIACNANF_OFFSET))(this);
	}

	::System::Boolean CKNFOEPALFH(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + GMGDDBCKFFE_CKNFOEPALFH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* CFAHLNEPIDK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGDDBCKFFE_CFAHLNEPIDK_OFFSET))(this);
	}

	::System::Int32 MLFDBKECJKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGDDBCKFFE_MLFDBKECJKD_OFFSET))(this);
	}

	::System::Int32 ODEIBJJGJHK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGDDBCKFFE_ODEIBJJGJHK_OFFSET))(this);
	}

	::System::Int32 BHOCNHPFGFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGDDBCKFFE_BHOCNHPFGFO_OFFSET))(this);
	}

	::System::Boolean PKJOLHKPIIH(::System::Int32 NGPKCPFNILA, ::CEJDDJGACKP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CEJDDJGACKP&))((::PBYTE)hIl2Cpp + GMGDDBCKFFE_PKJOLHKPIIH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* BEEHOCCDAHP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGDDBCKFFE_BEEHOCCDAHP_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGDDBCKFFE_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Boolean MHNAHLFJOBO(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + GMGDDBCKFFE_MHNAHLFJOBO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* AJDOEHGAIBJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGDDBCKFFE_AJDOEHGAIBJ_OFFSET))(this);
	}

	::System::Int32 DOEGEICCHJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMGDDBCKFFE_DOEGEICCHJF_OFFSET))(this);
	}
};
