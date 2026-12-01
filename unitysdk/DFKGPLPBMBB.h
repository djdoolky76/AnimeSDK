#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DFKGPLPBMBB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x19033900)
#define DFKGPLPBMBB_AMHFILNOIGC_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define DFKGPLPBMBB_BBAMFIFMPOD_OFFSET UNITYSDK_OFFSET(0x79C140)
#define DFKGPLPBMBB_BDIMGNPJBJB_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define DFKGPLPBMBB_DAAHBJMNMPJ_OFFSET UNITYSDK_OFFSET(0x79B490)
#define DFKGPLPBMBB_DLPGFEAECCG_OFFSET UNITYSDK_OFFSET(0x79F990)
#define DFKGPLPBMBB_EFMFNIAJJFB_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define DFKGPLPBMBB_EGMCJAOHBHN_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define DFKGPLPBMBB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DFKGPLPBMBB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DFKGPLPBMBB_IKANMEGCBDM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DFKGPLPBMBB_LBKIDCKBMPK_OFFSET UNITYSDK_OFFSET(0x79F910)
#define DFKGPLPBMBB_MOJFOGCJMOL_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define DFKGPLPBMBB_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DFKGPLPBMBB_OCMAMIMOKLA_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DFKGPLPBMBB_ODEFGEFKICA_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define DFKGPLPBMBB_PPHBMDFOGHJ_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define DFKGPLPBMBB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DFKGPLPBMBB_TypeDefinitionIndex = 11588;

struct alignas(4) DFKGPLPBMBB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKGPLPBMBB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFKGPLPBMBB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OCMAMIMOKLA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKGPLPBMBB_OCMAMIMOKLA_OFFSET))(this);
	}

	::System::Int32 EGMCJAOHBHN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKGPLPBMBB_EGMCJAOHBHN_OFFSET))(this);
	}

	/*
	static ::DFKGPLPBMBB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DFKGPLPBMBB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DFKGPLPBMBB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* LBKIDCKBMPK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKGPLPBMBB_LBKIDCKBMPK_OFFSET))(this);
	}

	::System::Int32 MOJFOGCJMOL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKGPLPBMBB_MOJFOGCJMOL_OFFSET))(this);
	}

	::System::String* PPHBMDFOGHJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKGPLPBMBB_PPHBMDFOGHJ_OFFSET))(this);
	}

	::System::Int32 ODEFGEFKICA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKGPLPBMBB_ODEFGEFKICA_OFFSET))(this);
	}

	::System::String* EFMFNIAJJFB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKGPLPBMBB_EFMFNIAJJFB_OFFSET))(this);
	}

	::System::Int32 DLPGFEAECCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKGPLPBMBB_DLPGFEAECCG_OFFSET))(this);
	}

	/*
	::DFKGPLPBMBB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DFKGPLPBMBB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFKGPLPBMBB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DAAHBJMNMPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKGPLPBMBB_DAAHBJMNMPJ_OFFSET))(this);
	}

	::System::Int32 BDIMGNPJBJB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKGPLPBMBB_BDIMGNPJBJB_OFFSET))(this);
	}

	::System::Int32 IKANMEGCBDM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKGPLPBMBB_IKANMEGCBDM_OFFSET))(this);
	}

	::System::Int32 OBDANPDOOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKGPLPBMBB_OBDANPDOOFP_OFFSET))(this);
	}

	::System::Int32 BBAMFIFMPOD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKGPLPBMBB_BBAMFIFMPOD_OFFSET))(this);
	}

	::System::String* AMHFILNOIGC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKGPLPBMBB_AMHFILNOIGC_OFFSET))(this);
	}
};
