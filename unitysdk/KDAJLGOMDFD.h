#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KDAJLGOMDFD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C3CCB0)
#define KDAJLGOMDFD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KDAJLGOMDFD_CPHOJFBGHMC_OFFSET UNITYSDK_OFFSET(0x7A9F70)
#define KDAJLGOMDFD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KDAJLGOMDFD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KDAJLGOMDFD_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x7A8C00)
#define KDAJLGOMDFD_KJCODHAJAGF_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define KDAJLGOMDFD_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define KDAJLGOMDFD_LNHFCJGFFNO_OFFSET UNITYSDK_OFFSET(0x79FEC0)
#define KDAJLGOMDFD_NKMHNPILPPA_OFFSET UNITYSDK_OFFSET(0x7A9FF0)
#define KDAJLGOMDFD_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define KDAJLGOMDFD_PKJPPJEKBAD_OFFSET UNITYSDK_OFFSET(0x79E330)
#define KDAJLGOMDFD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KDAJLGOMDFD_TypeDefinitionIndex = 15464;

struct alignas(4) KDAJLGOMDFD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDAJLGOMDFD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KDAJLGOMDFD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* KJCODHAJAGF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDAJLGOMDFD_KJCODHAJAGF_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDAJLGOMDFD_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean CPHOJFBGHMC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KDAJLGOMDFD_CPHOJFBGHMC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDAJLGOMDFD_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::String* LNHFCJGFFNO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDAJLGOMDFD_LNHFCJGFFNO_OFFSET))(this);
	}

	/*
	static ::KDAJLGOMDFD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KDAJLGOMDFD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KDAJLGOMDFD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDAJLGOMDFD_JONMICJOGHF_OFFSET))(this);
	}

	/*
	::KDAJLGOMDFD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KDAJLGOMDFD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KDAJLGOMDFD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NKMHNPILPPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDAJLGOMDFD_NKMHNPILPPA_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDAJLGOMDFD_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::String* PKJPPJEKBAD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDAJLGOMDFD_PKJPPJEKBAD_OFFSET))(this);
	}
};
