#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EPJKAKNPNBD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1903E780)
#define EPJKAKNPNBD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EPJKAKNPNBD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EPJKAKNPNBD_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define EPJKAKNPNBD_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define EPJKAKNPNBD_INMOLEFNEMH_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define EPJKAKNPNBD_LCFFCJHLCCB_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define EPJKAKNPNBD_PDKGBMKKJJP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define EPJKAKNPNBD_PHGFOEFOAEE_OFFSET UNITYSDK_OFFSET(0x79F910)
#define EPJKAKNPNBD_PNLKDMIPJHB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EPJKAKNPNBD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EPJKAKNPNBD_TypeDefinitionIndex = 11386;

struct alignas(4) EPJKAKNPNBD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPJKAKNPNBD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPJKAKNPNBD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* LCFFCJHLCCB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPJKAKNPNBD_LCFFCJHLCCB_OFFSET))(this);
	}

	/*
	::EPJKAKNPNBD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EPJKAKNPNBD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EPJKAKNPNBD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EPJKAKNPNBD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EPJKAKNPNBD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EPJKAKNPNBD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPJKAKNPNBD_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::String* INMOLEFNEMH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPJKAKNPNBD_INMOLEFNEMH_OFFSET))(this);
	}

	::System::String* PHGFOEFOAEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPJKAKNPNBD_PHGFOEFOAEE_OFFSET))(this);
	}

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPJKAKNPNBD_GNPOGDBEPLD_OFFSET))(this);
	}

	::System::Int32 PDKGBMKKJJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPJKAKNPNBD_PDKGBMKKJJP_OFFSET))(this);
	}

	::System::Int32 PNLKDMIPJHB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPJKAKNPNBD_PNLKDMIPJHB_OFFSET))(this);
	}
};
