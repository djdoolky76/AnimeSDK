#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PHJCJMIDDNI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D26B550)
#define PHJCJMIDDNI_APLIDGGENDF_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define PHJCJMIDDNI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PHJCJMIDDNI_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PHJCJMIDDNI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PHJCJMIDDNI_FLGAMGMJHIF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define PHJCJMIDDNI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PHJCJMIDDNI_KMCOFKOJGAM_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define PHJCJMIDDNI_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define PHJCJMIDDNI_PDCBCFIOMHE_OFFSET UNITYSDK_OFFSET(0x79B490)
#define PHJCJMIDDNI_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define PHJCJMIDDNI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PHJCJMIDDNI_TypeDefinitionIndex = 12701;

struct alignas(4) PHJCJMIDDNI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJCJMIDDNI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PHJCJMIDDNI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PHJCJMIDDNI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PHJCJMIDDNI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PHJCJMIDDNI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 FLGAMGMJHIF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJCJMIDDNI_FLGAMGMJHIF_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJCJMIDDNI_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Int32 APLIDGGENDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJCJMIDDNI_APLIDGGENDF_OFFSET))(this);
	}

	::System::String* MBNIKIOKLAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJCJMIDDNI_MBNIKIOKLAJ_OFFSET))(this);
	}

	::System::Int32 PDCBCFIOMHE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJCJMIDDNI_PDCBCFIOMHE_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJCJMIDDNI_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 KMCOFKOJGAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJCJMIDDNI_KMCOFKOJGAM_OFFSET))(this);
	}

	/*
	::PHJCJMIDDNI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PHJCJMIDDNI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PHJCJMIDDNI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJCJMIDDNI_BHPEICEOEGE_OFFSET))(this);
	}
};
