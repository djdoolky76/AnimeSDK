#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IMCJOPJFDPG_AKKFMFGDPBE_OFFSET UNITYSDK_OFFSET(0x852680)
#define IMCJOPJFDPG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18907320)
#define IMCJOPJFDPG_CMAOMLBNMAH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IMCJOPJFDPG_DNEKDAIAAHO_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define IMCJOPJFDPG_FFOKNHEEOGH_OFFSET UNITYSDK_OFFSET(0x79F390)
#define IMCJOPJFDPG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IMCJOPJFDPG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IMCJOPJFDPG_GJBIMGONFHK_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define IMCJOPJFDPG_HLNMHAPKNIL_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define IMCJOPJFDPG_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79B490)
#define IMCJOPJFDPG_ODEIBJJGJHK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define IMCJOPJFDPG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IMCJOPJFDPG_TypeDefinitionIndex = 14342;

struct alignas(4) IMCJOPJFDPG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCJOPJFDPG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMCJOPJFDPG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CMAOMLBNMAH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCJOPJFDPG_CMAOMLBNMAH_OFFSET))(this);
	}

	::System::String* HLNMHAPKNIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCJOPJFDPG_HLNMHAPKNIL_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCJOPJFDPG_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::String* FFOKNHEEOGH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCJOPJFDPG_FFOKNHEEOGH_OFFSET))(this);
	}

	::System::UInt64 AKKFMFGDPBE()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCJOPJFDPG_AKKFMFGDPBE_OFFSET))(this);
	}

	/*
	static ::IMCJOPJFDPG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IMCJOPJFDPG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IMCJOPJFDPG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 GJBIMGONFHK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCJOPJFDPG_GJBIMGONFHK_OFFSET))(this);
	}

	/*
	::IMCJOPJFDPG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IMCJOPJFDPG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMCJOPJFDPG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* DNEKDAIAAHO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCJOPJFDPG_DNEKDAIAAHO_OFFSET))(this);
	}

	::System::Int32 ODEIBJJGJHK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCJOPJFDPG_ODEIBJJGJHK_OFFSET))(this);
	}
};
