#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BCJMDNKHPHA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1795CF60)
#define BCJMDNKHPHA_CBHCPMIPNFA_OFFSET UNITYSDK_OFFSET(0x7A8260)
#define BCJMDNKHPHA_DHFFPAHBDPJ_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define BCJMDNKHPHA_EPAALOHKDPC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BCJMDNKHPHA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BCJMDNKHPHA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BCJMDNKHPHA_IIOCDCELPMK_OFFSET UNITYSDK_OFFSET(0x79B430)
#define BCJMDNKHPHA_MIFBGBOFLFO_OFFSET UNITYSDK_OFFSET(0x79F910)
#define BCJMDNKHPHA_OJONEKHEDDE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define BCJMDNKHPHA_PLKNNGFLEOG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define BCJMDNKHPHA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BCJMDNKHPHA_TypeDefinitionIndex = 11209;

struct alignas(4) BCJMDNKHPHA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJMDNKHPHA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCJMDNKHPHA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* DHFFPAHBDPJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJMDNKHPHA_DHFFPAHBDPJ_OFFSET))(this);
	}

	::System::String* PLKNNGFLEOG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJMDNKHPHA_PLKNNGFLEOG_OFFSET))(this);
	}

	::System::String* MIFBGBOFLFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJMDNKHPHA_MIFBGBOFLFO_OFFSET))(this);
	}

	/*
	static ::BCJMDNKHPHA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BCJMDNKHPHA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BCJMDNKHPHA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 EPAALOHKDPC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJMDNKHPHA_EPAALOHKDPC_OFFSET))(this);
	}

	::System::Boolean CBHCPMIPNFA(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + BCJMDNKHPHA_CBHCPMIPNFA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::BCJMDNKHPHA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BCJMDNKHPHA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCJMDNKHPHA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OJONEKHEDDE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJMDNKHPHA_OJONEKHEDDE_OFFSET))(this);
	}

	::System::Int32 IIOCDCELPMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJMDNKHPHA_IIOCDCELPMK_OFFSET))(this);
	}
};
