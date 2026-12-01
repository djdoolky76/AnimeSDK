#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FFFACNEFFBD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1692B340)
#define FFFACNEFFBD_ALGCHKPFFDA_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define FFFACNEFFBD_DLMDPCFIGOH_OFFSET UNITYSDK_OFFSET(0x7A96D0)
#define FFFACNEFFBD_FALHMMJICFN_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define FFFACNEFFBD_FJLFOLEJKCH_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define FFFACNEFFBD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FFFACNEFFBD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FFFACNEFFBD_HEPCFCKDIBJ_OFFSET UNITYSDK_OFFSET(0x7A81E0)
#define FFFACNEFFBD_HFEPOICMAHJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FFFACNEFFBD_IEEBDLPBEEJ_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define FFFACNEFFBD_JDNCDGIDFBK_OFFSET UNITYSDK_OFFSET(0x79F990)
#define FFFACNEFFBD_KADKBELBHJI_OFFSET UNITYSDK_OFFSET(0x79B490)
#define FFFACNEFFBD_KMHDOCFKFOM_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define FFFACNEFFBD_KPMEMBDGBHK_OFFSET UNITYSDK_OFFSET(0x79B350)
#define FFFACNEFFBD_LNLCPEBICDG_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define FFFACNEFFBD_NBNNICIACIJ_OFFSET UNITYSDK_OFFSET(0x7A80C0)
#define FFFACNEFFBD_OIPIINKJCAH_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define FFFACNEFFBD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FFFACNEFFBD_TypeDefinitionIndex = 12041;

struct alignas(4) FFFACNEFFBD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFACNEFFBD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFFACNEFFBD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FFFACNEFFBD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFFACNEFFBD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFFACNEFFBD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KADKBELBHJI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFACNEFFBD_KADKBELBHJI_OFFSET))(this);
	}

	::System::Int32 IEEBDLPBEEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFACNEFFBD_IEEBDLPBEEJ_OFFSET))(this);
	}

	::System::Int32 FALHMMJICFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFACNEFFBD_FALHMMJICFN_OFFSET))(this);
	}

	::System::Int32 OIPIINKJCAH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFACNEFFBD_OIPIINKJCAH_OFFSET))(this);
	}

	::System::String* ALGCHKPFFDA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFACNEFFBD_ALGCHKPFFDA_OFFSET))(this);
	}

	::System::Boolean KPMEMBDGBHK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FFFACNEFFBD_KPMEMBDGBHK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FFFACNEFFBD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FFFACNEFFBD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FFFACNEFFBD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean DLMDPCFIGOH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FFFACNEFFBD_DLMDPCFIGOH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JDNCDGIDFBK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFACNEFFBD_JDNCDGIDFBK_OFFSET))(this);
	}

	::System::String* LNLCPEBICDG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFACNEFFBD_LNLCPEBICDG_OFFSET))(this);
	}

	::System::Int32 FJLFOLEJKCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFACNEFFBD_FJLFOLEJKCH_OFFSET))(this);
	}

	::System::Int32 HFEPOICMAHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFACNEFFBD_HFEPOICMAHJ_OFFSET))(this);
	}

	::System::Int32 KMHDOCFKFOM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFACNEFFBD_KMHDOCFKFOM_OFFSET))(this);
	}

	::System::Boolean HEPCFCKDIBJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FFFACNEFFBD_HEPCFCKDIBJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean NBNNICIACIJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FFFACNEFFBD_NBNNICIACIJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
