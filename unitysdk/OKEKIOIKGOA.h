#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define OKEKIOIKGOA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D551C50)
#define OKEKIOIKGOA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OKEKIOIKGOA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OKEKIOIKGOA_HIHFPNOCLAG_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OKEKIOIKGOA_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79B490)
#define OKEKIOIKGOA_OIIJKCGHDMG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OKEKIOIKGOA_PBDGDDILBAL_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OKEKIOIKGOA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OKEKIOIKGOA_TypeDefinitionIndex = 16129;

struct alignas(4) OKEKIOIKGOA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKEKIOIKGOA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKEKIOIKGOA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OKEKIOIKGOA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OKEKIOIKGOA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OKEKIOIKGOA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::OKEKIOIKGOA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKEKIOIKGOA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKEKIOIKGOA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HIHFPNOCLAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKEKIOIKGOA_HIHFPNOCLAG_OFFSET))(this);
	}

	::System::Int32 PBDGDDILBAL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKEKIOIKGOA_PBDGDDILBAL_OFFSET))(this);
	}

	::System::Int32 OIIJKCGHDMG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKEKIOIKGOA_OIIJKCGHDMG_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKEKIOIKGOA_JONMICJOGHF_OFFSET))(this);
	}
};
