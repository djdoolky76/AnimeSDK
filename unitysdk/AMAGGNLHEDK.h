#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AMAGGNLHEDK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B0F2A0)
#define AMAGGNLHEDK_CDNIJIGIPDI_OFFSET UNITYSDK_OFFSET(0x79F910)
#define AMAGGNLHEDK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AMAGGNLHEDK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AMAGGNLHEDK_HKGMPNJOBCH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define AMAGGNLHEDK_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define AMAGGNLHEDK_PIADICFCANM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AMAGGNLHEDK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AMAGGNLHEDK_TypeDefinitionIndex = 9456;

struct alignas(4) AMAGGNLHEDK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAGGNLHEDK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMAGGNLHEDK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HKGMPNJOBCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAGGNLHEDK_HKGMPNJOBCH_OFFSET))(this);
	}

	/*
	static ::AMAGGNLHEDK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AMAGGNLHEDK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AMAGGNLHEDK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAGGNLHEDK_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 PIADICFCANM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAGGNLHEDK_PIADICFCANM_OFFSET))(this);
	}

	::System::String* CDNIJIGIPDI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAGGNLHEDK_CDNIJIGIPDI_OFFSET))(this);
	}

	/*
	::AMAGGNLHEDK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AMAGGNLHEDK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMAGGNLHEDK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
