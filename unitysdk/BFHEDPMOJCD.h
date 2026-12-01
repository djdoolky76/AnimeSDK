#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BFHEDPMOJCD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17F79810)
#define BFHEDPMOJCD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BFHEDPMOJCD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BFHEDPMOJCD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BFHEDPMOJCD_GJPKCCEDCCE_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define BFHEDPMOJCD_HLNMHAPKNIL_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define BFHEDPMOJCD_INHHEOJAFEN_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BFHEDPMOJCD_KGLGKBHKCHC_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define BFHEDPMOJCD_LKOHNMFGGMB_OFFSET UNITYSDK_OFFSET(0x79B490)
#define BFHEDPMOJCD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BFHEDPMOJCD_TypeDefinitionIndex = 11432;

struct alignas(4) BFHEDPMOJCD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHEDPMOJCD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFHEDPMOJCD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 INHHEOJAFEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHEDPMOJCD_INHHEOJAFEN_OFFSET))(this);
	}

	/*
	::BFHEDPMOJCD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BFHEDPMOJCD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFHEDPMOJCD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BFHEDPMOJCD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BFHEDPMOJCD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BFHEDPMOJCD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHEDPMOJCD_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* KGLGKBHKCHC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHEDPMOJCD_KGLGKBHKCHC_OFFSET))(this);
	}

	::System::String* GJPKCCEDCCE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHEDPMOJCD_GJPKCCEDCCE_OFFSET))(this);
	}

	::System::String* HLNMHAPKNIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHEDPMOJCD_HLNMHAPKNIL_OFFSET))(this);
	}

	::System::Int32 LKOHNMFGGMB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHEDPMOJCD_LKOHNMFGGMB_OFFSET))(this);
	}
};
