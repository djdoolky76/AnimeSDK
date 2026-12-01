#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OFGIBGGEKHK_AFECFCEFBKM_OFFSET UNITYSDK_OFFSET(0x796130)
#define OFGIBGGEKHK_AJKPIDDFOGJ_OFFSET UNITYSDK_OFFSET(0x79F990)
#define OFGIBGGEKHK_ANEEHCBDBPN_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define OFGIBGGEKHK_BLDNBJLKMAL_OFFSET UNITYSDK_OFFSET(0x79F730)
#define OFGIBGGEKHK_DEHPNLHPBLB_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OFGIBGGEKHK_FIJBEOMKDAM_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define OFGIBGGEKHK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OFGIBGGEKHK_GEFDECPAOMA_OFFSET UNITYSDK_OFFSET(0x79B490)
#define OFGIBGGEKHK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OFGIBGGEKHK_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OFGIBGGEKHK_INGPCFAGLJF_OFFSET UNITYSDK_OFFSET(0x79B640)
#define OFGIBGGEKHK_MLAJMEPGLDK_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define OFGIBGGEKHK_OHPOGOCCPGJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OFGIBGGEKHK_POKEPADEHNL_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OFGIBGGEKHK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OFGIBGGEKHK_TypeDefinitionIndex = 13697;

struct alignas(4) OFGIBGGEKHK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGIBGGEKHK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFGIBGGEKHK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 POKEPADEHNL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGIBGGEKHK_POKEPADEHNL_OFFSET))(this);
	}

	::System::Int32 BLDNBJLKMAL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGIBGGEKHK_BLDNBJLKMAL_OFFSET))(this);
	}

	::System::String* DEHPNLHPBLB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGIBGGEKHK_DEHPNLHPBLB_OFFSET))(this);
	}

	::System::Int32 AFECFCEFBKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGIBGGEKHK_AFECFCEFBKM_OFFSET))(this);
	}

	::System::Int32 INGPCFAGLJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGIBGGEKHK_INGPCFAGLJF_OFFSET))(this);
	}

	/*
	::OFGIBGGEKHK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OFGIBGGEKHK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OFGIBGGEKHK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MLAJMEPGLDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGIBGGEKHK_MLAJMEPGLDK_OFFSET))(this);
	}

	::System::String* ANEEHCBDBPN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGIBGGEKHK_ANEEHCBDBPN_OFFSET))(this);
	}

	::System::Int32 AJKPIDDFOGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGIBGGEKHK_AJKPIDDFOGJ_OFFSET))(this);
	}

	::System::Int32 FIJBEOMKDAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGIBGGEKHK_FIJBEOMKDAM_OFFSET))(this);
	}

	::System::Int32 GEFDECPAOMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGIBGGEKHK_GEFDECPAOMA_OFFSET))(this);
	}

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGIBGGEKHK_GNPOGDBEPLD_OFFSET))(this);
	}

	::System::Int32 OHPOGOCCPGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGIBGGEKHK_OHPOGOCCPGJ_OFFSET))(this);
	}
};
