#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define IPBHLPOCDGG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x163796B0)
#define IPBHLPOCDGG_BHIHOMKHKFM_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define IPBHLPOCDGG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IPBHLPOCDGG_CKOCFIDKNBD_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define IPBHLPOCDGG_DKFFPIJJHNP_OFFSET UNITYSDK_OFFSET(0x7A71E0)
#define IPBHLPOCDGG_EEJNNFEHPLA_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define IPBHLPOCDGG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IPBHLPOCDGG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IPBHLPOCDGG_HKBKHLIIEKD_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define IPBHLPOCDGG_HKCGJMKLFNP_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define IPBHLPOCDGG_JPBKNIKMCIK_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define IPBHLPOCDGG_JPKCKPMBLBG_OFFSET UNITYSDK_OFFSET(0x79F730)
#define IPBHLPOCDGG_NBCDIKEJNDP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define IPBHLPOCDGG_NDNDMMFEAAC_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define IPBHLPOCDGG_ODGBIHNOLAK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define IPBHLPOCDGG_OODMLOFBPHK_OFFSET UNITYSDK_OFFSET(0x7A99C0)
#define IPBHLPOCDGG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IPBHLPOCDGG_TypeDefinitionIndex = 15704;

struct alignas(4) IPBHLPOCDGG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPBHLPOCDGG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IPBHLPOCDGG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 JPKCKPMBLBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPBHLPOCDGG_JPKCKPMBLBG_OFFSET))(this);
	}

	::System::Int32 BHIHOMKHKFM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPBHLPOCDGG_BHIHOMKHKFM_OFFSET))(this);
	}

	/*
	static ::IPBHLPOCDGG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IPBHLPOCDGG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IPBHLPOCDGG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CKOCFIDKNBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPBHLPOCDGG_CKOCFIDKNBD_OFFSET))(this);
	}

	::System::Int32 NDNDMMFEAAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPBHLPOCDGG_NDNDMMFEAAC_OFFSET))(this);
	}

	::System::Boolean DKFFPIJJHNP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPBHLPOCDGG_DKFFPIJJHNP_OFFSET))(this);
	}

	::System::Int32 HKBKHLIIEKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPBHLPOCDGG_HKBKHLIIEKD_OFFSET))(this);
	}

	::System::Int32 EEJNNFEHPLA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPBHLPOCDGG_EEJNNFEHPLA_OFFSET))(this);
	}

	::System::Boolean OODMLOFBPHK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IPBHLPOCDGG_OODMLOFBPHK_OFFSET))(this);
	}

	::System::Int32 HKCGJMKLFNP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPBHLPOCDGG_HKCGJMKLFNP_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPBHLPOCDGG_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 ODGBIHNOLAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPBHLPOCDGG_ODGBIHNOLAK_OFFSET))(this);
	}

	::System::Int32 NBCDIKEJNDP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPBHLPOCDGG_NBCDIKEJNDP_OFFSET))(this);
	}

	/*
	::IPBHLPOCDGG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IPBHLPOCDGG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IPBHLPOCDGG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JPBKNIKMCIK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPBHLPOCDGG_JPBKNIKMCIK_OFFSET))(this);
	}
};
