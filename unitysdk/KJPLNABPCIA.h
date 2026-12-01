#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KJPLNABPCIA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x145789E0)
#define KJPLNABPCIA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KJPLNABPCIA_CDPAKLIGENH_OFFSET UNITYSDK_OFFSET(0x7A99C0)
#define KJPLNABPCIA_FFPAGOLBHPN_OFFSET UNITYSDK_OFFSET(0x79A3B0)
#define KJPLNABPCIA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KJPLNABPCIA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KJPLNABPCIA_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define KJPLNABPCIA_HFILFDPJMIA_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define KJPLNABPCIA_HOEMBFNEJLH_OFFSET UNITYSDK_OFFSET(0x7A9A10)
#define KJPLNABPCIA_IEPFHJCNLHO_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define KJPLNABPCIA_IJKAMPFKDLJ_OFFSET UNITYSDK_OFFSET(0x79B490)
#define KJPLNABPCIA_IPKLOLHGFAL_OFFSET UNITYSDK_OFFSET(0x79B640)
#define KJPLNABPCIA_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79F910)
#define KJPLNABPCIA_OPDEGGBCAEB_OFFSET UNITYSDK_OFFSET(0x7A96D0)
#define KJPLNABPCIA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KJPLNABPCIA_TypeDefinitionIndex = 14184;

struct alignas(4) KJPLNABPCIA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPLNABPCIA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KJPLNABPCIA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPLNABPCIA_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 IPKLOLHGFAL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPLNABPCIA_IPKLOLHGFAL_OFFSET))(this);
	}

	::System::Boolean CDPAKLIGENH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPLNABPCIA_CDPAKLIGENH_OFFSET))(this);
	}

	::System::Int32 IJKAMPFKDLJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPLNABPCIA_IJKAMPFKDLJ_OFFSET))(this);
	}

	::System::Int32 IEPFHJCNLHO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPLNABPCIA_IEPFHJCNLHO_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPLNABPCIA_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::String* HFILFDPJMIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPLNABPCIA_HFILFDPJMIA_OFFSET))(this);
	}

	::System::Boolean HOEMBFNEJLH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPLNABPCIA_HOEMBFNEJLH_OFFSET))(this);
	}

	/*
	::KJPLNABPCIA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KJPLNABPCIA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KJPLNABPCIA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KJPLNABPCIA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KJPLNABPCIA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KJPLNABPCIA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean FFPAGOLBHPN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPLNABPCIA_FFPAGOLBHPN_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPLNABPCIA_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean OPDEGGBCAEB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KJPLNABPCIA_OPDEGGBCAEB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
