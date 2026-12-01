#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define GFNMJNMCAKP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1634F630)
#define GFNMJNMCAKP_DEDIGDGHOPI_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define GFNMJNMCAKP_DHJAAIGACBJ_OFFSET UNITYSDK_OFFSET(0x79B490)
#define GFNMJNMCAKP_EJFPLPDPKCJ_OFFSET UNITYSDK_OFFSET(0x79F990)
#define GFNMJNMCAKP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GFNMJNMCAKP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GFNMJNMCAKP_ODCMALGAAHJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GFNMJNMCAKP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GFNMJNMCAKP_TypeDefinitionIndex = 10951;

struct alignas(4) GFNMJNMCAKP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFNMJNMCAKP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GFNMJNMCAKP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GFNMJNMCAKP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GFNMJNMCAKP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GFNMJNMCAKP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DEDIGDGHOPI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFNMJNMCAKP_DEDIGDGHOPI_OFFSET))(this);
	}

	::System::Int32 ODCMALGAAHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFNMJNMCAKP_ODCMALGAAHJ_OFFSET))(this);
	}

	::System::Int32 DHJAAIGACBJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFNMJNMCAKP_DHJAAIGACBJ_OFFSET))(this);
	}

	::System::Int32 EJFPLPDPKCJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFNMJNMCAKP_EJFPLPDPKCJ_OFFSET))(this);
	}

	/*
	static ::GFNMJNMCAKP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GFNMJNMCAKP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GFNMJNMCAKP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
