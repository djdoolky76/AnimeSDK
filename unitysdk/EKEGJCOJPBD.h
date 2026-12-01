#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EKEGJCOJPBD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B458F0)
#define EKEGJCOJPBD_BIKKHEGOOKH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EKEGJCOJPBD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EKEGJCOJPBD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EKEGJCOJPBD_KGGBOBFMGNO_OFFSET UNITYSDK_OFFSET(0x7F9D00)
#define EKEGJCOJPBD_KLKPCEIIJME_OFFSET UNITYSDK_OFFSET(0x79F390)
#define EKEGJCOJPBD_LPAJNBKMJNI_OFFSET UNITYSDK_OFFSET(0x80FCA0)
#define EKEGJCOJPBD_NBAOLHHEIMF_OFFSET UNITYSDK_OFFSET(0x80FC20)
#define EKEGJCOJPBD_NIABLFNCONK_OFFSET UNITYSDK_OFFSET(0x7F9C00)
#define EKEGJCOJPBD_PANPPHAIHDP_OFFSET UNITYSDK_OFFSET(0x79F910)
#define EKEGJCOJPBD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EKEGJCOJPBD_TypeDefinitionIndex = 14986;

struct alignas(4) EKEGJCOJPBD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKEGJCOJPBD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EKEGJCOJPBD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::EKEGJCOJPBD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EKEGJCOJPBD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EKEGJCOJPBD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NIABLFNCONK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKEGJCOJPBD_NIABLFNCONK_OFFSET))(this);
	}

	::System::String* PANPPHAIHDP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKEGJCOJPBD_PANPPHAIHDP_OFFSET))(this);
	}

	::System::Boolean KGGBOBFMGNO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EKEGJCOJPBD_KGGBOBFMGNO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean NBAOLHHEIMF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EKEGJCOJPBD_NBAOLHHEIMF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BIKKHEGOOKH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKEGJCOJPBD_BIKKHEGOOKH_OFFSET))(this);
	}

	::System::String* KLKPCEIIJME()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKEGJCOJPBD_KLKPCEIIJME_OFFSET))(this);
	}

	/*
	static ::EKEGJCOJPBD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EKEGJCOJPBD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EKEGJCOJPBD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 LPAJNBKMJNI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKEGJCOJPBD_LPAJNBKMJNI_OFFSET))(this);
	}
};
