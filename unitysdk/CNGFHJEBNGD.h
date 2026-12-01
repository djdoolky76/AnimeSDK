#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CNGFHJEBNGD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17AE7E00)
#define CNGFHJEBNGD_AOMECBKMAFL_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define CNGFHJEBNGD_CHBHLMIEPID_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CNGFHJEBNGD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CNGFHJEBNGD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CNGFHJEBNGD_HPHKJPOJEKN_OFFSET UNITYSDK_OFFSET(0x79C250)
#define CNGFHJEBNGD_ICHPJOHMOCH_OFFSET UNITYSDK_OFFSET(0x79F910)
#define CNGFHJEBNGD_ILDAOHPHCBN_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define CNGFHJEBNGD_KHJPFPFHGHG_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define CNGFHJEBNGD_LBPNJJJEEDL_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define CNGFHJEBNGD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CNGFHJEBNGD_TypeDefinitionIndex = 14410;

struct alignas(4) CNGFHJEBNGD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNGFHJEBNGD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNGFHJEBNGD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LBPNJJJEEDL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNGFHJEBNGD_LBPNJJJEEDL_OFFSET))(this);
	}

	::System::Int32 HPHKJPOJEKN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNGFHJEBNGD_HPHKJPOJEKN_OFFSET))(this);
	}

	::System::Int32 CHBHLMIEPID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNGFHJEBNGD_CHBHLMIEPID_OFFSET))(this);
	}

	::System::String* ILDAOHPHCBN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNGFHJEBNGD_ILDAOHPHCBN_OFFSET))(this);
	}

	/*
	::CNGFHJEBNGD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CNGFHJEBNGD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNGFHJEBNGD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* ICHPJOHMOCH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNGFHJEBNGD_ICHPJOHMOCH_OFFSET))(this);
	}

	::System::String* KHJPFPFHGHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNGFHJEBNGD_KHJPFPFHGHG_OFFSET))(this);
	}

	/*
	static ::CNGFHJEBNGD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CNGFHJEBNGD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CNGFHJEBNGD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 AOMECBKMAFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNGFHJEBNGD_AOMECBKMAFL_OFFSET))(this);
	}
};
