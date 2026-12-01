#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBEJEDDNLOH.h"

namespace FlatBuffers { class ByteBuffer; }

#define ICIAEHCEEKC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1694DB20)
#define ICIAEHCEEKC_BICJFIEOGLL_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define ICIAEHCEEKC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ICIAEHCEEKC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ICIAEHCEEKC_JHECCHBLENG_OFFSET UNITYSDK_OFFSET(0x809E00)
#define ICIAEHCEEKC_MGEPHNDBEEF_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ICIAEHCEEKC_NPOLFNPKILE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ICIAEHCEEKC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ICIAEHCEEKC_TypeDefinitionIndex = 15188;

struct alignas(4) ICIAEHCEEKC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICIAEHCEEKC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICIAEHCEEKC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MGEPHNDBEEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICIAEHCEEKC_MGEPHNDBEEF_OFFSET))(this);
	}

	/*
	::ICIAEHCEEKC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ICIAEHCEEKC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICIAEHCEEKC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean JHECCHBLENG(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + ICIAEHCEEKC_JHECCHBLENG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NPOLFNPKILE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICIAEHCEEKC_NPOLFNPKILE_OFFSET))(this);
	}

	::System::Int32 BICJFIEOGLL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICIAEHCEEKC_BICJFIEOGLL_OFFSET))(this);
	}

	/*
	static ::ICIAEHCEEKC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 OANDAOJEAPJ, ::System::Int32 LONKGODLKDG, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ICIAEHCEEKC(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ICIAEHCEEKC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, OANDAOJEAPJ, LONKGODLKDG, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
