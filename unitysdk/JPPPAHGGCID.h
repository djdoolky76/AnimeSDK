#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JPPPAHGGCID_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18D56050)
#define JPPPAHGGCID_DCKNLGGFOAJ_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define JPPPAHGGCID_FEMIHPPJGMA_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define JPPPAHGGCID_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JPPPAHGGCID_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JPPPAHGGCID_GLJHFBHHFFD_OFFSET UNITYSDK_OFFSET(0x79F990)
#define JPPPAHGGCID_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JPPPAHGGCID_ICLNBOJEFHK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JPPPAHGGCID_ILDOPKJHIPC_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define JPPPAHGGCID_MGPFLMNLPML_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define JPPPAHGGCID_MIDJEPFBDEH_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define JPPPAHGGCID_PKFKBJJBEJP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JPPPAHGGCID___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JPPPAHGGCID_TypeDefinitionIndex = 10287;

struct alignas(4) JPPPAHGGCID
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPPAHGGCID_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPPPAHGGCID___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* ILDOPKJHIPC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPPAHGGCID_ILDOPKJHIPC_OFFSET))(this);
	}

	::System::Int32 PKFKBJJBEJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPPAHGGCID_PKFKBJJBEJP_OFFSET))(this);
	}

	/*
	::JPPPAHGGCID FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JPPPAHGGCID(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPPPAHGGCID_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MIDJEPFBDEH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPPAHGGCID_MIDJEPFBDEH_OFFSET))(this);
	}

	::System::Int32 GLJHFBHHFFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPPAHGGCID_GLJHFBHHFFD_OFFSET))(this);
	}

	::System::Int32 MGPFLMNLPML()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPPAHGGCID_MGPFLMNLPML_OFFSET))(this);
	}

	::System::Int32 ICLNBOJEFHK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPPAHGGCID_ICLNBOJEFHK_OFFSET))(this);
	}

	::System::Int32 FEMIHPPJGMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPPAHGGCID_FEMIHPPJGMA_OFFSET))(this);
	}

	/*
	static ::JPPPAHGGCID AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JPPPAHGGCID(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JPPPAHGGCID_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPPAHGGCID_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 DCKNLGGFOAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPPAHGGCID_DCKNLGGFOAJ_OFFSET))(this);
	}
};
