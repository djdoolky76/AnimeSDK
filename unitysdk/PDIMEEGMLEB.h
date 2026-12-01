#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/IAPDMGJKMOH.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PDIMEEGMLEB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1EDC0120)
#define PDIMEEGMLEB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PDIMEEGMLEB_DDKELKJPANH_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define PDIMEEGMLEB_DJEPNIINLIM_OFFSET UNITYSDK_OFFSET(0x79B350)
#define PDIMEEGMLEB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PDIMEEGMLEB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PDIMEEGMLEB_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PDIMEEGMLEB_IHAPLENGAPN_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define PDIMEEGMLEB_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define PDIMEEGMLEB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PDIMEEGMLEB_TypeDefinitionIndex = 17237;

struct alignas(4) PDIMEEGMLEB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIMEEGMLEB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDIMEEGMLEB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PDIMEEGMLEB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PDIMEEGMLEB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDIMEEGMLEB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean DJEPNIINLIM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PDIMEEGMLEB_DJEPNIINLIM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::PDIMEEGMLEB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PDIMEEGMLEB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PDIMEEGMLEB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* MBNIKIOKLAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIMEEGMLEB_MBNIKIOKLAJ_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIMEEGMLEB_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Int32 DDKELKJPANH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIMEEGMLEB_DDKELKJPANH_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIMEEGMLEB_BHPEICEOEGE_OFFSET))(this);
	}

	::IAPDMGJKMOH IHAPLENGAPN()
	{
		return ((::IAPDMGJKMOH(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIMEEGMLEB_IHAPLENGAPN_OFFSET))(this);
	}
};
