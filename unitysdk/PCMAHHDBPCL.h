#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAHHAALPBIE.h"
#include "unitysdk/BOJAPGEJOHM.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PCMAHHDBPCL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1EDBED90)
#define PCMAHHDBPCL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PCMAHHDBPCL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PCMAHHDBPCL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PCMAHHDBPCL_JAGILJGKNIP_OFFSET UNITYSDK_OFFSET(0x829B40)
#define PCMAHHDBPCL_MIMNALPBNOE_OFFSET UNITYSDK_OFFSET(0x79B490)
#define PCMAHHDBPCL_NCFGBJFGNKO_OFFSET UNITYSDK_OFFSET(0x79EF10)
#define PCMAHHDBPCL_NNFAOLLKLBH_OFFSET UNITYSDK_OFFSET(0x829AF0)
#define PCMAHHDBPCL_PDJPHENLOEC_OFFSET UNITYSDK_OFFSET(0x79B640)
#define PCMAHHDBPCL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PCMAHHDBPCL_TypeDefinitionIndex = 10101;

struct alignas(4) PCMAHHDBPCL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCMAHHDBPCL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCMAHHDBPCL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PCMAHHDBPCL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PCMAHHDBPCL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PCMAHHDBPCL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Single NCFGBJFGNKO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PCMAHHDBPCL_NCFGBJFGNKO_OFFSET))(this);
	}

	/*
	::PCMAHHDBPCL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PCMAHHDBPCL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCMAHHDBPCL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCMAHHDBPCL_BHPEICEOEGE_OFFSET))(this);
	}

	::BOJAPGEJOHM JAGILJGKNIP()
	{
		return ((::BOJAPGEJOHM(*)(::PVOID))((::PBYTE)hIl2Cpp + PCMAHHDBPCL_JAGILJGKNIP_OFFSET))(this);
	}

	::System::Int32 PDJPHENLOEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCMAHHDBPCL_PDJPHENLOEC_OFFSET))(this);
	}

	::BAHHAALPBIE NNFAOLLKLBH()
	{
		return ((::BAHHAALPBIE(*)(::PVOID))((::PBYTE)hIl2Cpp + PCMAHHDBPCL_NNFAOLLKLBH_OFFSET))(this);
	}

	::System::Int32 MIMNALPBNOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCMAHHDBPCL_MIMNALPBNOE_OFFSET))(this);
	}
};
