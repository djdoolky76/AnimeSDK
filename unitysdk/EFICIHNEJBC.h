#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define EFICIHNEJBC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EFICIHNEJBC_BOGGIBOFPJH_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define EFICIHNEJBC_BPBKMAIBKJI_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define EFICIHNEJBC_CNDELGGMLDE_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define EFICIHNEJBC_ECLCLHCOMAC_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define EFICIHNEJBC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EFICIHNEJBC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EFICIHNEJBC_KJBKHOOKBHM_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define EFICIHNEJBC_LMPDCKAAPAC_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define EFICIHNEJBC_LNOLKHHDOJP_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define EFICIHNEJBC_MBPGHJHHAIB_OFFSET UNITYSDK_OFFSET(0x79B560)
#define EFICIHNEJBC_NADEFACGBAH_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define EFICIHNEJBC_NMDBDCLEGBB_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define EFICIHNEJBC_PFKEOBLBGCL_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define EFICIHNEJBC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EFICIHNEJBC_TypeDefinitionIndex = 17412;

struct alignas(4) EFICIHNEJBC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICIHNEJBC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EFICIHNEJBC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MBPGHJHHAIB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICIHNEJBC_MBPGHJHHAIB_OFFSET))(this);
	}

	::System::Int32 CNDELGGMLDE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICIHNEJBC_CNDELGGMLDE_OFFSET))(this);
	}

	::System::Int32 NADEFACGBAH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICIHNEJBC_NADEFACGBAH_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICIHNEJBC_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean PFKEOBLBGCL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EFICIHNEJBC_PFKEOBLBGCL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean NMDBDCLEGBB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EFICIHNEJBC_NMDBDCLEGBB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ECLCLHCOMAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICIHNEJBC_ECLCLHCOMAC_OFFSET))(this);
	}

	::System::Int32 LNOLKHHDOJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICIHNEJBC_LNOLKHHDOJP_OFFSET))(this);
	}

	/*
	::EFICIHNEJBC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EFICIHNEJBC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EFICIHNEJBC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BOGGIBOFPJH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICIHNEJBC_BOGGIBOFPJH_OFFSET))(this);
	}

	::System::Boolean LMPDCKAAPAC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EFICIHNEJBC_LMPDCKAAPAC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BPBKMAIBKJI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFICIHNEJBC_BPBKMAIBKJI_OFFSET))(this);
	}

	::System::Boolean KJBKHOOKBHM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EFICIHNEJBC_KJBKHOOKBHM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
