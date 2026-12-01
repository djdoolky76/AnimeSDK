#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OEAOJMADJPA_AEEMFOHIJLI_OFFSET UNITYSDK_OFFSET(0x79B640)
#define OEAOJMADJPA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E0CFD50)
#define OEAOJMADJPA_AONCBEPELHK_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define OEAOJMADJPA_DBOKIPMGMKK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OEAOJMADJPA_DDJOHHCLMPJ_OFFSET UNITYSDK_OFFSET(0x79B490)
#define OEAOJMADJPA_DJPCPBCDFAG_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OEAOJMADJPA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OEAOJMADJPA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OEAOJMADJPA_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OEAOJMADJPA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OEAOJMADJPA_TypeDefinitionIndex = 10752;

struct alignas(4) OEAOJMADJPA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEAOJMADJPA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEAOJMADJPA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 DBOKIPMGMKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEAOJMADJPA_DBOKIPMGMKK_OFFSET))(this);
	}

	::System::String* AONCBEPELHK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEAOJMADJPA_AONCBEPELHK_OFFSET))(this);
	}

	::System::Int32 DDJOHHCLMPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEAOJMADJPA_DDJOHHCLMPJ_OFFSET))(this);
	}

	::System::Int32 OBDANPDOOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEAOJMADJPA_OBDANPDOOFP_OFFSET))(this);
	}

	/*
	static ::OEAOJMADJPA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OEAOJMADJPA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OEAOJMADJPA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 AEEMFOHIJLI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEAOJMADJPA_AEEMFOHIJLI_OFFSET))(this);
	}

	::System::Int32 DJPCPBCDFAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEAOJMADJPA_DJPCPBCDFAG_OFFSET))(this);
	}

	/*
	::OEAOJMADJPA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEAOJMADJPA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEAOJMADJPA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
