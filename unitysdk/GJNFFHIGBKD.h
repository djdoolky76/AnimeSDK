#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GJNFFHIGBKD_AILPICFEOBK_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define GJNFFHIGBKD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GJNFFHIGBKD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GJNFFHIGBKD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GJNFFHIGBKD_GGAJGMDLHBP_OFFSET UNITYSDK_OFFSET(0x79B490)
#define GJNFFHIGBKD_HFEPOICMAHJ_OFFSET UNITYSDK_OFFSET(0x79F410)
#define GJNFFHIGBKD_HIDJEHHFAAK_OFFSET UNITYSDK_OFFSET(0x79C060)
#define GJNFFHIGBKD_KEIDLEGLPOC_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define GJNFFHIGBKD_LLOBPPGDAOJ_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define GJNFFHIGBKD_LMMECFDPPDF_OFFSET UNITYSDK_OFFSET(0x796130)
#define GJNFFHIGBKD_NBDGJEGDFIA_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define GJNFFHIGBKD_NGLDEHKJCNH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define GJNFFHIGBKD_NPCMKHGCLAO_OFFSET UNITYSDK_OFFSET(0x79C0C0)
#define GJNFFHIGBKD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GJNFFHIGBKD_TypeDefinitionIndex = 17383;

struct alignas(4) GJNFFHIGBKD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJNFFHIGBKD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GJNFFHIGBKD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GJNFFHIGBKD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GJNFFHIGBKD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GJNFFHIGBKD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NGLDEHKJCNH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJNFFHIGBKD_NGLDEHKJCNH_OFFSET))(this);
	}

	::System::String* HFEPOICMAHJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJNFFHIGBKD_HFEPOICMAHJ_OFFSET))(this);
	}

	::System::Int32 LLOBPPGDAOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJNFFHIGBKD_LLOBPPGDAOJ_OFFSET))(this);
	}

	::System::String* AILPICFEOBK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJNFFHIGBKD_AILPICFEOBK_OFFSET))(this);
	}

	::System::Int32 LMMECFDPPDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJNFFHIGBKD_LMMECFDPPDF_OFFSET))(this);
	}

	::System::Int32 NBDGJEGDFIA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJNFFHIGBKD_NBDGJEGDFIA_OFFSET))(this);
	}

	::System::String* KEIDLEGLPOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJNFFHIGBKD_KEIDLEGLPOC_OFFSET))(this);
	}

	::System::Int32 HIDJEHHFAAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJNFFHIGBKD_HIDJEHHFAAK_OFFSET))(this);
	}

	::System::Int32 GGAJGMDLHBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJNFFHIGBKD_GGAJGMDLHBP_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJNFFHIGBKD_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean NPCMKHGCLAO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GJNFFHIGBKD_NPCMKHGCLAO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
