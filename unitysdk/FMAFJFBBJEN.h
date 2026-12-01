#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DKOJNKIIDPN.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FMAFJFBBJEN_ABENHMGMJGI_OFFSET UNITYSDK_OFFSET(0x79C250)
#define FMAFJFBBJEN_AECBDNDAOJG_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define FMAFJFBBJEN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x19363200)
#define FMAFJFBBJEN_CIHDGMCLJND_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FMAFJFBBJEN_COGKCFGOGFM_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define FMAFJFBBJEN_DHLHMMNMOKN_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define FMAFJFBBJEN_FABPFIIFAMO_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define FMAFJFBBJEN_FCJOFCKONPL_OFFSET UNITYSDK_OFFSET(0x797FB0)
#define FMAFJFBBJEN_FDJKLCMFELI_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define FMAFJFBBJEN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FMAFJFBBJEN_GEOAKKOOMOP_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define FMAFJFBBJEN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FMAFJFBBJEN_GIIIADFFGGA_OFFSET UNITYSDK_OFFSET(0x7AA590)
#define FMAFJFBBJEN_ICPGIHIDOII_OFFSET UNITYSDK_OFFSET(0x7A8C00)
#define FMAFJFBBJEN_JPDCGCMGGDI_OFFSET UNITYSDK_OFFSET(0x796130)
#define FMAFJFBBJEN_LAFFDMPFJAO_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define FMAFJFBBJEN_MCPAIEOPIOO_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define FMAFJFBBJEN_NPKEIAMOPHJ_OFFSET UNITYSDK_OFFSET(0x7AA350)
#define FMAFJFBBJEN_OIJJLPBECAM_OFFSET UNITYSDK_OFFSET(0x7A25B0)
#define FMAFJFBBJEN_PHNNCHILIIN_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define FMAFJFBBJEN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FMAFJFBBJEN_TypeDefinitionIndex = 16039;

struct alignas(4) FMAFJFBBJEN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAFJFBBJEN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMAFJFBBJEN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CIHDGMCLJND()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAFJFBBJEN_CIHDGMCLJND_OFFSET))(this);
	}

	/*
	::FMAFJFBBJEN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FMAFJFBBJEN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMAFJFBBJEN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FMAFJFBBJEN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FMAFJFBBJEN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FMAFJFBBJEN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 FABPFIIFAMO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAFJFBBJEN_FABPFIIFAMO_OFFSET))(this);
	}

	::System::Int32 JPDCGCMGGDI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAFJFBBJEN_JPDCGCMGGDI_OFFSET))(this);
	}

	::System::String* FDJKLCMFELI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAFJFBBJEN_FDJKLCMFELI_OFFSET))(this);
	}

	::System::Int32 GIIIADFFGGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAFJFBBJEN_GIIIADFFGGA_OFFSET))(this);
	}

	::DKOJNKIIDPN FCJOFCKONPL()
	{
		return ((::DKOJNKIIDPN(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAFJFBBJEN_FCJOFCKONPL_OFFSET))(this);
	}

	::System::String* AECBDNDAOJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAFJFBBJEN_AECBDNDAOJG_OFFSET))(this);
	}

	::System::String* OIJJLPBECAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAFJFBBJEN_OIJJLPBECAM_OFFSET))(this);
	}

	::System::Int32 ABENHMGMJGI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAFJFBBJEN_ABENHMGMJGI_OFFSET))(this);
	}

	::System::Boolean NPKEIAMOPHJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FMAFJFBBJEN_NPKEIAMOPHJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ICPGIHIDOII()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAFJFBBJEN_ICPGIHIDOII_OFFSET))(this);
	}

	::System::String* GEOAKKOOMOP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAFJFBBJEN_GEOAKKOOMOP_OFFSET))(this);
	}

	::System::String* LAFFDMPFJAO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAFJFBBJEN_LAFFDMPFJAO_OFFSET))(this);
	}

	::System::String* DHLHMMNMOKN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAFJFBBJEN_DHLHMMNMOKN_OFFSET))(this);
	}

	::System::Int32 PHNNCHILIIN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAFJFBBJEN_PHNNCHILIIN_OFFSET))(this);
	}

	::System::String* COGKCFGOGFM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAFJFBBJEN_COGKCFGOGFM_OFFSET))(this);
	}

	::System::Int32 MCPAIEOPIOO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAFJFBBJEN_MCPAIEOPIOO_OFFSET))(this);
	}
};
