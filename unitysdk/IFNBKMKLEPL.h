#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IFNBKMKLEPL_AIMMICKBMAA_OFFSET UNITYSDK_OFFSET(0x79B490)
#define IFNBKMKLEPL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x174340D0)
#define IFNBKMKLEPL_DBOKIPMGMKK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IFNBKMKLEPL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IFNBKMKLEPL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IFNBKMKLEPL_JDBILKLHCJH_OFFSET UNITYSDK_OFFSET(0x79F390)
#define IFNBKMKLEPL_KKHAKHMADEJ_OFFSET UNITYSDK_OFFSET(0x79B640)
#define IFNBKMKLEPL_LMAMHGHDLAI_OFFSET UNITYSDK_OFFSET(0x79B560)
#define IFNBKMKLEPL_PBFOBFNFGBO_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define IFNBKMKLEPL_PECALBDOBII_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define IFNBKMKLEPL_PKMGGBPHJDO_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define IFNBKMKLEPL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IFNBKMKLEPL_TypeDefinitionIndex = 14678;

struct alignas(4) IFNBKMKLEPL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNBKMKLEPL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFNBKMKLEPL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IFNBKMKLEPL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IFNBKMKLEPL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFNBKMKLEPL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LMAMHGHDLAI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNBKMKLEPL_LMAMHGHDLAI_OFFSET))(this);
	}

	::System::Boolean PECALBDOBII(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + IFNBKMKLEPL_PECALBDOBII_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* PKMGGBPHJDO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNBKMKLEPL_PKMGGBPHJDO_OFFSET))(this);
	}

	::System::Int32 PBFOBFNFGBO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNBKMKLEPL_PBFOBFNFGBO_OFFSET))(this);
	}

	::System::Int32 DBOKIPMGMKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNBKMKLEPL_DBOKIPMGMKK_OFFSET))(this);
	}

	::System::Int32 KKHAKHMADEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNBKMKLEPL_KKHAKHMADEJ_OFFSET))(this);
	}

	::System::String* JDBILKLHCJH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNBKMKLEPL_JDBILKLHCJH_OFFSET))(this);
	}

	/*
	static ::IFNBKMKLEPL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IFNBKMKLEPL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IFNBKMKLEPL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 AIMMICKBMAA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNBKMKLEPL_AIMMICKBMAA_OFFSET))(this);
	}
};
