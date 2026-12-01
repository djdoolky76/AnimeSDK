#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GNPDNJLOKGI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16359250)
#define GNPDNJLOKGI_DDKPLEIKKOJ_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define GNPDNJLOKGI_DNGKJIGANEB_OFFSET UNITYSDK_OFFSET(0x7A80C0)
#define GNPDNJLOKGI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GNPDNJLOKGI_GCDNNJEBMOL_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define GNPDNJLOKGI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GNPDNJLOKGI_HILJPPMLOGA_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define GNPDNJLOKGI_JGPIAGEKABO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GNPDNJLOKGI_NJHFKCFOIGM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define GNPDNJLOKGI_NPKIAJHDAIE_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define GNPDNJLOKGI_PPAPLLHJFMC_OFFSET UNITYSDK_OFFSET(0x79F990)
#define GNPDNJLOKGI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GNPDNJLOKGI_TypeDefinitionIndex = 12595;

struct alignas(4) GNPDNJLOKGI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPDNJLOKGI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNPDNJLOKGI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* HILJPPMLOGA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPDNJLOKGI_HILJPPMLOGA_OFFSET))(this);
	}

	/*
	static ::GNPDNJLOKGI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GNPDNJLOKGI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GNPDNJLOKGI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 DDKPLEIKKOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPDNJLOKGI_DDKPLEIKKOJ_OFFSET))(this);
	}

	::System::Int32 JGPIAGEKABO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPDNJLOKGI_JGPIAGEKABO_OFFSET))(this);
	}

	::System::String* GCDNNJEBMOL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPDNJLOKGI_GCDNNJEBMOL_OFFSET))(this);
	}

	::System::Int32 NPKIAJHDAIE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPDNJLOKGI_NPKIAJHDAIE_OFFSET))(this);
	}

	::System::Int32 PPAPLLHJFMC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPDNJLOKGI_PPAPLLHJFMC_OFFSET))(this);
	}

	::System::String* NJHFKCFOIGM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPDNJLOKGI_NJHFKCFOIGM_OFFSET))(this);
	}

	::System::Boolean DNGKJIGANEB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GNPDNJLOKGI_DNGKJIGANEB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::GNPDNJLOKGI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GNPDNJLOKGI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNPDNJLOKGI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
