#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MEIPDLJHFPA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D8FA620)
#define MEIPDLJHFPA_BFHBIJMLDNA_OFFSET UNITYSDK_OFFSET(0x7AB030)
#define MEIPDLJHFPA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MEIPDLJHFPA_DAACIEDBHFC_OFFSET UNITYSDK_OFFSET(0x79F390)
#define MEIPDLJHFPA_DGDFHKMPLCL_OFFSET UNITYSDK_OFFSET(0x79B490)
#define MEIPDLJHFPA_FDCGEIPMNAF_OFFSET UNITYSDK_OFFSET(0x79B640)
#define MEIPDLJHFPA_FHECBHPEJPO_OFFSET UNITYSDK_OFFSET(0x79B350)
#define MEIPDLJHFPA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MEIPDLJHFPA_GDOENBKAKBO_OFFSET UNITYSDK_OFFSET(0x79F910)
#define MEIPDLJHFPA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MEIPDLJHFPA_GIKLANDMIHJ_OFFSET UNITYSDK_OFFSET(0x79B270)
#define MEIPDLJHFPA_GPPCHBOPAGK_OFFSET UNITYSDK_OFFSET(0x80D5C0)
#define MEIPDLJHFPA_HIPPMPPOKPB_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define MEIPDLJHFPA_IDNBLJDENCM_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define MEIPDLJHFPA_MEBAMGHLOMB_OFFSET UNITYSDK_OFFSET(0x79B430)
#define MEIPDLJHFPA_NDDGKBADMLM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define MEIPDLJHFPA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MEIPDLJHFPA_TypeDefinitionIndex = 14428;

struct alignas(4) MEIPDLJHFPA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIPDLJHFPA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEIPDLJHFPA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean FHECBHPEJPO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MEIPDLJHFPA_FHECBHPEJPO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 HIPPMPPOKPB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIPDLJHFPA_HIPPMPPOKPB_OFFSET))(this);
	}

	::System::String* GDOENBKAKBO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIPDLJHFPA_GDOENBKAKBO_OFFSET))(this);
	}

	::System::Int32 DGDFHKMPLCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIPDLJHFPA_DGDFHKMPLCL_OFFSET))(this);
	}

	/*
	static ::MEIPDLJHFPA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MEIPDLJHFPA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MEIPDLJHFPA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 MEBAMGHLOMB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIPDLJHFPA_MEBAMGHLOMB_OFFSET))(this);
	}

	::System::Boolean GIKLANDMIHJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MEIPDLJHFPA_GIKLANDMIHJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* DAACIEDBHFC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIPDLJHFPA_DAACIEDBHFC_OFFSET))(this);
	}

	::System::Boolean BFHBIJMLDNA(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + MEIPDLJHFPA_BFHBIJMLDNA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::MEIPDLJHFPA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEIPDLJHFPA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEIPDLJHFPA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Single GPPCHBOPAGK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIPDLJHFPA_GPPCHBOPAGK_OFFSET))(this);
	}

	::System::String* NDDGKBADMLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIPDLJHFPA_NDDGKBADMLM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIPDLJHFPA_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 IDNBLJDENCM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIPDLJHFPA_IDNBLJDENCM_OFFSET))(this);
	}

	::System::Int32 FDCGEIPMNAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIPDLJHFPA_FDCGEIPMNAF_OFFSET))(this);
	}
};
