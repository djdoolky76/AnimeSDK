#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DEPGHKBKHOG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1CF90740)
#define DEPGHKBKHOG_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DEPGHKBKHOG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DEPGHKBKHOG_FNMDFHMDAAD_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DEPGHKBKHOG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DEPGHKBKHOG_HJIIIGCGNCG_OFFSET UNITYSDK_OFFSET(0x79B640)
#define DEPGHKBKHOG_NPKGIINPPEA_OFFSET UNITYSDK_OFFSET(0x79B490)
#define DEPGHKBKHOG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DEPGHKBKHOG_TypeDefinitionIndex = 16902;

struct alignas(4) DEPGHKBKHOG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPGHKBKHOG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DEPGHKBKHOG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DEPGHKBKHOG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DEPGHKBKHOG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DEPGHKBKHOG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPGHKBKHOG_CKIBKAKPGHF_OFFSET))(this);
	}

	::System::Int32 NPKGIINPPEA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPGHKBKHOG_NPKGIINPPEA_OFFSET))(this);
	}

	::System::Int32 HJIIIGCGNCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPGHKBKHOG_HJIIIGCGNCG_OFFSET))(this);
	}

	::System::Int32 FNMDFHMDAAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPGHKBKHOG_FNMDFHMDAAD_OFFSET))(this);
	}

	/*
	::DEPGHKBKHOG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DEPGHKBKHOG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DEPGHKBKHOG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
