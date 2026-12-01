#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KBFIOHLCNOD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C4FB10)
#define KBFIOHLCNOD_ANCIOJDDDPO_OFFSET UNITYSDK_OFFSET(0x79F910)
#define KBFIOHLCNOD_CKKNFMGDPBA_OFFSET UNITYSDK_OFFSET(0x79B640)
#define KBFIOHLCNOD_DPDKMIIPNAK_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define KBFIOHLCNOD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KBFIOHLCNOD_GALDANNEPLM_OFFSET UNITYSDK_OFFSET(0x79F390)
#define KBFIOHLCNOD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KBFIOHLCNOD_HFKNDKNGEKK_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define KBFIOHLCNOD_HIMMGPCCEBB_OFFSET UNITYSDK_OFFSET(0x79B490)
#define KBFIOHLCNOD_ICBDGCEGBDO_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define KBFIOHLCNOD_ILAAAAEMIDD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KBFIOHLCNOD_JPCLIBECIJM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KBFIOHLCNOD_KPOLMDINHDE_OFFSET UNITYSDK_OFFSET(0x79F410)
#define KBFIOHLCNOD_NHIGIBAEFKN_OFFSET UNITYSDK_OFFSET(0x79C250)
#define KBFIOHLCNOD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KBFIOHLCNOD_TypeDefinitionIndex = 9579;

struct alignas(4) KBFIOHLCNOD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFIOHLCNOD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBFIOHLCNOD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* HFKNDKNGEKK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFIOHLCNOD_HFKNDKNGEKK_OFFSET))(this);
	}

	::System::Int32 CKKNFMGDPBA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFIOHLCNOD_CKKNFMGDPBA_OFFSET))(this);
	}

	::System::Int32 HIMMGPCCEBB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFIOHLCNOD_HIMMGPCCEBB_OFFSET))(this);
	}

	::System::String* GALDANNEPLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFIOHLCNOD_GALDANNEPLM_OFFSET))(this);
	}

	/*
	::KBFIOHLCNOD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KBFIOHLCNOD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBFIOHLCNOD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ICBDGCEGBDO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFIOHLCNOD_ICBDGCEGBDO_OFFSET))(this);
	}

	::System::Int32 NHIGIBAEFKN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFIOHLCNOD_NHIGIBAEFKN_OFFSET))(this);
	}

	::System::String* KPOLMDINHDE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFIOHLCNOD_KPOLMDINHDE_OFFSET))(this);
	}

	::System::Int32 ILAAAAEMIDD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFIOHLCNOD_ILAAAAEMIDD_OFFSET))(this);
	}

	/*
	static ::KBFIOHLCNOD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KBFIOHLCNOD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KBFIOHLCNOD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 JPCLIBECIJM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFIOHLCNOD_JPCLIBECIJM_OFFSET))(this);
	}

	::System::String* ANCIOJDDDPO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFIOHLCNOD_ANCIOJDDDPO_OFFSET))(this);
	}

	::System::String* DPDKMIIPNAK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBFIOHLCNOD_DPDKMIIPNAK_OFFSET))(this);
	}
};
