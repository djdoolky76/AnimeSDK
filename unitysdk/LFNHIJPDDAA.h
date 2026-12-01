#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LFNHIJPDDAA_AGLCMFEMFCH_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define LFNHIJPDDAA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17458BE0)
#define LFNHIJPDDAA_CCJKCMLGBMN_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define LFNHIJPDDAA_DDOIIDLDOKG_OFFSET UNITYSDK_OFFSET(0x79B350)
#define LFNHIJPDDAA_DEONPDKGHNO_OFFSET UNITYSDK_OFFSET(0x79B560)
#define LFNHIJPDDAA_FBHDNLNDDJM_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define LFNHIJPDDAA_FFFHGMAOFBD_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define LFNHIJPDDAA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LFNHIJPDDAA_GABMBADCKGH_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define LFNHIJPDDAA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LFNHIJPDDAA_GOGCAGKFHFE_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define LFNHIJPDDAA_HBLFMLMDIKC_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define LFNHIJPDDAA_HODPHLPKGKN_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define LFNHIJPDDAA_JIGKDGBAMJK_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define LFNHIJPDDAA_KDMJKEHCMDK_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define LFNHIJPDDAA_LFDBBLFNFPK_OFFSET UNITYSDK_OFFSET(0x79B430)
#define LFNHIJPDDAA_LNCDBLHKNOH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LFNHIJPDDAA_NGEIMPKNNPI_OFFSET UNITYSDK_OFFSET(0x79B270)
#define LFNHIJPDDAA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LFNHIJPDDAA_TypeDefinitionIndex = 10954;

struct alignas(4) LFNHIJPDDAA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFNHIJPDDAA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFNHIJPDDAA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean JIGKDGBAMJK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LFNHIJPDDAA_JIGKDGBAMJK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean DDOIIDLDOKG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LFNHIJPDDAA_DDOIIDLDOKG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LFNHIJPDDAA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LFNHIJPDDAA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LFNHIJPDDAA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean FBHDNLNDDJM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LFNHIJPDDAA_FBHDNLNDDJM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 DEONPDKGHNO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFNHIJPDDAA_DEONPDKGHNO_OFFSET))(this);
	}

	::System::Int32 GABMBADCKGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFNHIJPDDAA_GABMBADCKGH_OFFSET))(this);
	}

	::System::Boolean FFFHGMAOFBD(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LFNHIJPDDAA_FFFHGMAOFBD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 LNCDBLHKNOH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFNHIJPDDAA_LNCDBLHKNOH_OFFSET))(this);
	}

	/*
	::LFNHIJPDDAA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LFNHIJPDDAA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFNHIJPDDAA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GOGCAGKFHFE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFNHIJPDDAA_GOGCAGKFHFE_OFFSET))(this);
	}

	::System::Boolean NGEIMPKNNPI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LFNHIJPDDAA_NGEIMPKNNPI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 LFDBBLFNFPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFNHIJPDDAA_LFDBBLFNFPK_OFFSET))(this);
	}

	::System::Int32 KDMJKEHCMDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFNHIJPDDAA_KDMJKEHCMDK_OFFSET))(this);
	}

	::System::Int32 HBLFMLMDIKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFNHIJPDDAA_HBLFMLMDIKC_OFFSET))(this);
	}

	::System::Boolean CCJKCMLGBMN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LFNHIJPDDAA_CCJKCMLGBMN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 HODPHLPKGKN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFNHIJPDDAA_HODPHLPKGKN_OFFSET))(this);
	}

	::System::String* AGLCMFEMFCH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFNHIJPDDAA_AGLCMFEMFCH_OFFSET))(this);
	}
};
