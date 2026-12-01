#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define OLIJPKANIAB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E0D5EC0)
#define OLIJPKANIAB_CIMEMOKEFKM_OFFSET UNITYSDK_OFFSET(0x79B490)
#define OLIJPKANIAB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OLIJPKANIAB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OLIJPKANIAB_HBIEEDDOKAL_OFFSET UNITYSDK_OFFSET(0x79B640)
#define OLIJPKANIAB_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OLIJPKANIAB_HMDHIPEHCPF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OLIJPKANIAB_JPCEJAJNJNL_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define OLIJPKANIAB_LKHKCMANPHA_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OLIJPKANIAB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OLIJPKANIAB_TypeDefinitionIndex = 13208;

struct alignas(4) OLIJPKANIAB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIJPKANIAB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLIJPKANIAB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 JPCEJAJNJNL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIJPKANIAB_JPCEJAJNJNL_OFFSET))(this);
	}

	::System::Int32 HBIEEDDOKAL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIJPKANIAB_HBIEEDDOKAL_OFFSET))(this);
	}

	::System::Int32 CIMEMOKEFKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIJPKANIAB_CIMEMOKEFKM_OFFSET))(this);
	}

	/*
	::OLIJPKANIAB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OLIJPKANIAB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OLIJPKANIAB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LKHKCMANPHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIJPKANIAB_LKHKCMANPHA_OFFSET))(this);
	}

	/*
	static ::OLIJPKANIAB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OLIJPKANIAB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OLIJPKANIAB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HMDHIPEHCPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIJPKANIAB_HMDHIPEHCPF_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIJPKANIAB_HMDEJPBEHFP_OFFSET))(this);
	}
};
