#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OBDAIFBCEFD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1F153020)
#define OBDAIFBCEFD_BECAOIOEMHH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OBDAIFBCEFD_COMFDFJDHAP_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define OBDAIFBCEFD_EINHPFJMCOC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define OBDAIFBCEFD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OBDAIFBCEFD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OBDAIFBCEFD_MHJNLBANGBN_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define OBDAIFBCEFD_MLAJMEPGLDK_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define OBDAIFBCEFD_NMLPAGIAIMK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OBDAIFBCEFD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OBDAIFBCEFD_TypeDefinitionIndex = 12099;

struct alignas(4) OBDAIFBCEFD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBDAIFBCEFD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBDAIFBCEFD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* EINHPFJMCOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBDAIFBCEFD_EINHPFJMCOC_OFFSET))(this);
	}

	::System::Int32 BECAOIOEMHH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBDAIFBCEFD_BECAOIOEMHH_OFFSET))(this);
	}

	::System::Int32 MLAJMEPGLDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBDAIFBCEFD_MLAJMEPGLDK_OFFSET))(this);
	}

	::System::Int32 NMLPAGIAIMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBDAIFBCEFD_NMLPAGIAIMK_OFFSET))(this);
	}

	/*
	static ::OBDAIFBCEFD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OBDAIFBCEFD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OBDAIFBCEFD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* COMFDFJDHAP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBDAIFBCEFD_COMFDFJDHAP_OFFSET))(this);
	}

	::System::String* MHJNLBANGBN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBDAIFBCEFD_MHJNLBANGBN_OFFSET))(this);
	}

	/*
	::OBDAIFBCEFD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBDAIFBCEFD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBDAIFBCEFD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
