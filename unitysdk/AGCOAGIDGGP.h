#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AGCOAGIDGGP_AJLFBFGIKEH_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define AGCOAGIDGGP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17F71A20)
#define AGCOAGIDGGP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AGCOAGIDGGP_DEHPNLHPBLB_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define AGCOAGIDGGP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AGCOAGIDGGP_GDDMGPIMNOO_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define AGCOAGIDGGP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AGCOAGIDGGP_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define AGCOAGIDGGP_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define AGCOAGIDGGP_MLAJMEPGLDK_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define AGCOAGIDGGP_NOEDKOIKNKH_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define AGCOAGIDGGP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AGCOAGIDGGP_TypeDefinitionIndex = 10014;

struct alignas(4) AGCOAGIDGGP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCOAGIDGGP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGCOAGIDGGP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* DEHPNLHPBLB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCOAGIDGGP_DEHPNLHPBLB_OFFSET))(this);
	}

	/*
	static ::AGCOAGIDGGP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AGCOAGIDGGP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AGCOAGIDGGP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 GDDMGPIMNOO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCOAGIDGGP_GDDMGPIMNOO_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCOAGIDGGP_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* AJLFBFGIKEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCOAGIDGGP_AJLFBFGIKEH_OFFSET))(this);
	}

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCOAGIDGGP_GNPOGDBEPLD_OFFSET))(this);
	}

	/*
	::AGCOAGIDGGP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AGCOAGIDGGP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGCOAGIDGGP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCOAGIDGGP_JONMICJOGHF_OFFSET))(this);
	}

	::System::Int32 MLAJMEPGLDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCOAGIDGGP_MLAJMEPGLDK_OFFSET))(this);
	}

	::System::String* NOEDKOIKNKH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCOAGIDGGP_NOEDKOIKNKH_OFFSET))(this);
	}
};
