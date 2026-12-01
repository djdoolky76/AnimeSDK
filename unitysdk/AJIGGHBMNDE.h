#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBEJEDDNLOH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AJIGGHBMNDE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1499DCE0)
#define AJIGGHBMNDE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AJIGGHBMNDE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AJIGGHBMNDE_GAEDNJFJAKM_OFFSET UNITYSDK_OFFSET(0x79F270)
#define AJIGGHBMNDE_GEMNOBLOKDI_OFFSET UNITYSDK_OFFSET(0x7B8980)
#define AJIGGHBMNDE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AJIGGHBMNDE_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define AJIGGHBMNDE_ICGMFBMCADN_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define AJIGGHBMNDE_IEPOIGEHHAK_OFFSET UNITYSDK_OFFSET(0x7A9BD0)
#define AJIGGHBMNDE_JFLPNIHMHJC_OFFSET UNITYSDK_OFFSET(0x79C250)
#define AJIGGHBMNDE_JJMALLMIOKE_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define AJIGGHBMNDE_KFDFDENDAJM_OFFSET UNITYSDK_OFFSET(0x79F990)
#define AJIGGHBMNDE_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define AJIGGHBMNDE_PKJDHLGPEJC_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define AJIGGHBMNDE_POFGFGENEMK_OFFSET UNITYSDK_OFFSET(0x7A0E20)
#define AJIGGHBMNDE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AJIGGHBMNDE_TypeDefinitionIndex = 17277;

struct alignas(4) AJIGGHBMNDE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIGGHBMNDE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AJIGGHBMNDE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GAEDNJFJAKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIGGHBMNDE_GAEDNJFJAKM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIGGHBMNDE_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* PKJDHLGPEJC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIGGHBMNDE_PKJDHLGPEJC_OFFSET))(this);
	}

	/*
	::AJIGGHBMNDE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AJIGGHBMNDE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AJIGGHBMNDE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IEPOIGEHHAK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIGGHBMNDE_IEPOIGEHHAK_OFFSET))(this);
	}

	/*
	static ::AJIGGHBMNDE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AJIGGHBMNDE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AJIGGHBMNDE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIGGHBMNDE_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIGGHBMNDE_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Boolean GEMNOBLOKDI(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + AJIGGHBMNDE_GEMNOBLOKDI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JJMALLMIOKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIGGHBMNDE_JJMALLMIOKE_OFFSET))(this);
	}

	::System::Int32 ICGMFBMCADN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIGGHBMNDE_ICGMFBMCADN_OFFSET))(this);
	}

	::System::Int32 KFDFDENDAJM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIGGHBMNDE_KFDFDENDAJM_OFFSET))(this);
	}

	::System::Boolean POFGFGENEMK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIGGHBMNDE_POFGFGENEMK_OFFSET))(this);
	}

	::System::Int32 JFLPNIHMHJC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIGGHBMNDE_JFLPNIHMHJC_OFFSET))(this);
	}
};
