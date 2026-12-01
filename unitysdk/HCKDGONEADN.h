#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HCKDGONEADN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14548920)
#define HCKDGONEADN_CJMFIKCHBBB_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define HCKDGONEADN_EJAAOOLHLBC_OFFSET UNITYSDK_OFFSET(0x7A7A40)
#define HCKDGONEADN_FFGDALAAKME_OFFSET UNITYSDK_OFFSET(0x79B490)
#define HCKDGONEADN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HCKDGONEADN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HCKDGONEADN_GFGDNMFDPMG_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define HCKDGONEADN_GNNCKKENKON_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define HCKDGONEADN_PFHHBMEBNFM_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define HCKDGONEADN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HCKDGONEADN_TypeDefinitionIndex = 16305;

struct alignas(4) HCKDGONEADN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCKDGONEADN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HCKDGONEADN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CJMFIKCHBBB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCKDGONEADN_CJMFIKCHBBB_OFFSET))(this);
	}

	::System::Int32 PFHHBMEBNFM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCKDGONEADN_PFHHBMEBNFM_OFFSET))(this);
	}

	::System::Boolean EJAAOOLHLBC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCKDGONEADN_EJAAOOLHLBC_OFFSET))(this);
	}

	::System::Int32 GFGDNMFDPMG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCKDGONEADN_GFGDNMFDPMG_OFFSET))(this);
	}

	/*
	static ::HCKDGONEADN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HCKDGONEADN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HCKDGONEADN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* GNNCKKENKON()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCKDGONEADN_GNNCKKENKON_OFFSET))(this);
	}

	::System::Int32 FFGDALAAKME()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCKDGONEADN_FFGDALAAKME_OFFSET))(this);
	}

	/*
	::HCKDGONEADN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HCKDGONEADN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HCKDGONEADN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
