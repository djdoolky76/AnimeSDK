#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LMFFHCMECIA_AJLDJPNOMFM_OFFSET UNITYSDK_OFFSET(0x79F410)
#define LMFFHCMECIA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C4B360)
#define LMFFHCMECIA_ALANFCKBJGA_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define LMFFHCMECIA_CNHADHNMHHC_OFFSET UNITYSDK_OFFSET(0x79F910)
#define LMFFHCMECIA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LMFFHCMECIA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LMFFHCMECIA_KMLAOKBCDEN_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define LMFFHCMECIA_MEGOLIOCHOI_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define LMFFHCMECIA_PMJLDIHELHN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LMFFHCMECIA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LMFFHCMECIA_TypeDefinitionIndex = 16430;

struct alignas(4) LMFFHCMECIA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMFFHCMECIA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMFFHCMECIA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PMJLDIHELHN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMFFHCMECIA_PMJLDIHELHN_OFFSET))(this);
	}

	::System::String* AJLDJPNOMFM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMFFHCMECIA_AJLDJPNOMFM_OFFSET))(this);
	}

	/*
	static ::LMFFHCMECIA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LMFFHCMECIA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LMFFHCMECIA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 ALANFCKBJGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMFFHCMECIA_ALANFCKBJGA_OFFSET))(this);
	}

	/*
	::LMFFHCMECIA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LMFFHCMECIA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMFFHCMECIA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* CNHADHNMHHC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMFFHCMECIA_CNHADHNMHHC_OFFSET))(this);
	}

	::System::String* KMLAOKBCDEN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMFFHCMECIA_KMLAOKBCDEN_OFFSET))(this);
	}

	::System::String* MEGOLIOCHOI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMFFHCMECIA_MEGOLIOCHOI_OFFSET))(this);
	}
};
