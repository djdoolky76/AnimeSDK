#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KLAADOJGEEM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x174523A0)
#define KLAADOJGEEM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KLAADOJGEEM_EAPEOEIOOPN_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define KLAADOJGEEM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KLAADOJGEEM_FOEBKEAAGJO_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define KLAADOJGEEM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KLAADOJGEEM_GHEJGIFGAIF_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define KLAADOJGEEM_GKPAGNBGFOP_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define KLAADOJGEEM_HALJPIBGJKB_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define KLAADOJGEEM_HCLAKCGFMEE_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define KLAADOJGEEM_KIJOFLNEGJG_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define KLAADOJGEEM_KJCODHAJAGF_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define KLAADOJGEEM_MNHFGHKEECD_OFFSET UNITYSDK_OFFSET(0x796130)
#define KLAADOJGEEM_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define KLAADOJGEEM_PBNMFJHIGDK_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define KLAADOJGEEM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KLAADOJGEEM_TypeDefinitionIndex = 14593;

struct alignas(4) KLAADOJGEEM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLAADOJGEEM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLAADOJGEEM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLAADOJGEEM_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* KJCODHAJAGF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLAADOJGEEM_KJCODHAJAGF_OFFSET))(this);
	}

	::System::Int32 MNHFGHKEECD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLAADOJGEEM_MNHFGHKEECD_OFFSET))(this);
	}

	/*
	static ::KLAADOJGEEM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KLAADOJGEEM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KLAADOJGEEM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HALJPIBGJKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLAADOJGEEM_HALJPIBGJKB_OFFSET))(this);
	}

	::System::Int32 FOEBKEAAGJO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLAADOJGEEM_FOEBKEAAGJO_OFFSET))(this);
	}

	::System::String* EAPEOEIOOPN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLAADOJGEEM_EAPEOEIOOPN_OFFSET))(this);
	}

	::System::String* GHEJGIFGAIF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLAADOJGEEM_GHEJGIFGAIF_OFFSET))(this);
	}

	::System::Int32 PBNMFJHIGDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLAADOJGEEM_PBNMFJHIGDK_OFFSET))(this);
	}

	/*
	::KLAADOJGEEM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KLAADOJGEEM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLAADOJGEEM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GKPAGNBGFOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLAADOJGEEM_GKPAGNBGFOP_OFFSET))(this);
	}

	::System::Int32 HCLAKCGFMEE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLAADOJGEEM_HCLAKCGFMEE_OFFSET))(this);
	}

	::System::Int32 NEJBIFPNGHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLAADOJGEEM_NEJBIFPNGHM_OFFSET))(this);
	}

	::System::String* KIJOFLNEGJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLAADOJGEEM_KIJOFLNEGJG_OFFSET))(this);
	}
};
