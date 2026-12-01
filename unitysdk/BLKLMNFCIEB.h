#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BLKLMNFCIEB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1458ADB0)
#define BLKLMNFCIEB_AMGOJABFDBH_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define BLKLMNFCIEB_APGDHAOCFKF_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define BLKLMNFCIEB_BNGKDFLBFBB_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define BLKLMNFCIEB_DMLMNLPAPON_OFFSET UNITYSDK_OFFSET(0x79F990)
#define BLKLMNFCIEB_EEFBMPHEOPI_OFFSET UNITYSDK_OFFSET(0x79F410)
#define BLKLMNFCIEB_EINHPFJMCOC_OFFSET UNITYSDK_OFFSET(0x79F910)
#define BLKLMNFCIEB_ENAKOBKFIPC_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define BLKLMNFCIEB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BLKLMNFCIEB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BLKLMNFCIEB_HLFFFKJFCEI_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define BLKLMNFCIEB_IPOOEKLGHAG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BLKLMNFCIEB_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79B640)
#define BLKLMNFCIEB_OPDLEEBDDIG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define BLKLMNFCIEB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BLKLMNFCIEB_TypeDefinitionIndex = 16573;

struct alignas(4) BLKLMNFCIEB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLKLMNFCIEB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BLKLMNFCIEB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* EINHPFJMCOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLKLMNFCIEB_EINHPFJMCOC_OFFSET))(this);
	}

	::System::String* OPDLEEBDDIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLKLMNFCIEB_OPDLEEBDDIG_OFFSET))(this);
	}

	/*
	::BLKLMNFCIEB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BLKLMNFCIEB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BLKLMNFCIEB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BLKLMNFCIEB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BLKLMNFCIEB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BLKLMNFCIEB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* APGDHAOCFKF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLKLMNFCIEB_APGDHAOCFKF_OFFSET))(this);
	}

	::System::String* BNGKDFLBFBB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLKLMNFCIEB_BNGKDFLBFBB_OFFSET))(this);
	}

	::System::Int32 ENAKOBKFIPC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLKLMNFCIEB_ENAKOBKFIPC_OFFSET))(this);
	}

	::System::Int32 DMLMNLPAPON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLKLMNFCIEB_DMLMNLPAPON_OFFSET))(this);
	}

	::System::String* EEFBMPHEOPI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLKLMNFCIEB_EEFBMPHEOPI_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLKLMNFCIEB_JONMICJOGHF_OFFSET))(this);
	}

	::System::Int32 IPOOEKLGHAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLKLMNFCIEB_IPOOEKLGHAG_OFFSET))(this);
	}

	::System::String* AMGOJABFDBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLKLMNFCIEB_AMGOJABFDBH_OFFSET))(this);
	}

	::System::String* HLFFFKJFCEI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLKLMNFCIEB_HLFFFKJFCEI_OFFSET))(this);
	}
};
