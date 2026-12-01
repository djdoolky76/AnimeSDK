#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BBAPMCJBIKK_ADKDEBDFGCJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define BBAPMCJBIKK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x185EDAA0)
#define BBAPMCJBIKK_EAMHKMJMGNG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define BBAPMCJBIKK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BBAPMCJBIKK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BBAPMCJBIKK_MJJDIDAPOCH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BBAPMCJBIKK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BBAPMCJBIKK_TypeDefinitionIndex = 15402;

struct alignas(4) BBAPMCJBIKK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBAPMCJBIKK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBAPMCJBIKK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BBAPMCJBIKK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BBAPMCJBIKK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BBAPMCJBIKK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 MJJDIDAPOCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBAPMCJBIKK_MJJDIDAPOCH_OFFSET))(this);
	}

	::System::String* EAMHKMJMGNG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBAPMCJBIKK_EAMHKMJMGNG_OFFSET))(this);
	}

	::System::String* ADKDEBDFGCJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBAPMCJBIKK_ADKDEBDFGCJ_OFFSET))(this);
	}

	/*
	::BBAPMCJBIKK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BBAPMCJBIKK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBAPMCJBIKK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
