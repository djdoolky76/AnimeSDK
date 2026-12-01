#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBEJEDDNLOH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HPGBIFKCPGH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x176F8870)
#define HPGBIFKCPGH_ALNHAMPDAJO_OFFSET UNITYSDK_OFFSET(0x809E00)
#define HPGBIFKCPGH_DECFJHIGJNJ_OFFSET UNITYSDK_OFFSET(0x79F730)
#define HPGBIFKCPGH_DNLEJMMDLCI_OFFSET UNITYSDK_OFFSET(0x828E70)
#define HPGBIFKCPGH_EFEJJAJNHHH_OFFSET UNITYSDK_OFFSET(0x828EC0)
#define HPGBIFKCPGH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HPGBIFKCPGH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HPGBIFKCPGH_JAHDBBHHKGF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HPGBIFKCPGH_KHENGHMBOLK_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define HPGBIFKCPGH_KIPPFCKFLPA_OFFSET UNITYSDK_OFFSET(0x79B640)
#define HPGBIFKCPGH_LBJFNEIAMLN_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define HPGBIFKCPGH_LFBFIMNDOKK_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define HPGBIFKCPGH_LKGGJBPLECN_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define HPGBIFKCPGH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HPGBIFKCPGH_TypeDefinitionIndex = 15658;

struct alignas(4) HPGBIFKCPGH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPGBIFKCPGH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HPGBIFKCPGH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KIPPFCKFLPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPGBIFKCPGH_KIPPFCKFLPA_OFFSET))(this);
	}

	::System::Boolean ALNHAMPDAJO(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + HPGBIFKCPGH_ALNHAMPDAJO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::HPGBIFKCPGH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HPGBIFKCPGH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HPGBIFKCPGH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* LBJFNEIAMLN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPGBIFKCPGH_LBJFNEIAMLN_OFFSET))(this);
	}

	::System::UInt64 DNLEJMMDLCI()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + HPGBIFKCPGH_DNLEJMMDLCI_OFFSET))(this);
	}

	::System::Int32 LKGGJBPLECN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPGBIFKCPGH_LKGGJBPLECN_OFFSET))(this);
	}

	/*
	static ::HPGBIFKCPGH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HPGBIFKCPGH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HPGBIFKCPGH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 JAHDBBHHKGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPGBIFKCPGH_JAHDBBHHKGF_OFFSET))(this);
	}

	::System::String* LFBFIMNDOKK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPGBIFKCPGH_LFBFIMNDOKK_OFFSET))(this);
	}

	::System::Int32 DECFJHIGJNJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPGBIFKCPGH_DECFJHIGJNJ_OFFSET))(this);
	}

	::System::Int32 KHENGHMBOLK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPGBIFKCPGH_KHENGHMBOLK_OFFSET))(this);
	}

	::System::UInt64 EFEJJAJNHHH()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + HPGBIFKCPGH_EFEJJAJNHHH_OFFSET))(this);
	}
};
