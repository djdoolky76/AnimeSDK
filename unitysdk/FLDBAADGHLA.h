#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define FLDBAADGHLA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x190D6170)
#define FLDBAADGHLA_DDJBLCKPCJH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define FLDBAADGHLA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FLDBAADGHLA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FLDBAADGHLA_GKHMFNLHCFO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FLDBAADGHLA_GKPKOODCMLF_OFFSET UNITYSDK_OFFSET(0x79B490)
#define FLDBAADGHLA_NGJGJGJEFHC_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define FLDBAADGHLA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FLDBAADGHLA_TypeDefinitionIndex = 14200;

struct alignas(4) FLDBAADGHLA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLDBAADGHLA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLDBAADGHLA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GKPKOODCMLF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLDBAADGHLA_GKPKOODCMLF_OFFSET))(this);
	}

	::System::Int32 NGJGJGJEFHC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLDBAADGHLA_NGJGJGJEFHC_OFFSET))(this);
	}

	/*
	static ::FLDBAADGHLA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FLDBAADGHLA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FLDBAADGHLA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 GKHMFNLHCFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLDBAADGHLA_GKHMFNLHCFO_OFFSET))(this);
	}

	/*
	::FLDBAADGHLA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FLDBAADGHLA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FLDBAADGHLA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DDJBLCKPCJH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLDBAADGHLA_DDJBLCKPCJH_OFFSET))(this);
	}
};
