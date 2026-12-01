#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GHJCMKODOGI_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define GHJCMKODOGI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14541B00)
#define GHJCMKODOGI_BCEHHPCLAFJ_OFFSET UNITYSDK_OFFSET(0x79B270)
#define GHJCMKODOGI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GHJCMKODOGI_CIBPLFPDKNG_OFFSET UNITYSDK_OFFSET(0x79F990)
#define GHJCMKODOGI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GHJCMKODOGI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GHJCMKODOGI_HPFNNBIHOAD_OFFSET UNITYSDK_OFFSET(0x79B490)
#define GHJCMKODOGI_IGIDBOFCCCB_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define GHJCMKODOGI_ILEMODGCBFB_OFFSET UNITYSDK_OFFSET(0x79B430)
#define GHJCMKODOGI_OHJECOFEGBE_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define GHJCMKODOGI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GHJCMKODOGI_TypeDefinitionIndex = 18094;

struct alignas(4) GHJCMKODOGI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJCMKODOGI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GHJCMKODOGI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GHJCMKODOGI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GHJCMKODOGI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GHJCMKODOGI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean BCEHHPCLAFJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GHJCMKODOGI_BCEHHPCLAFJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 HPFNNBIHOAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJCMKODOGI_HPFNNBIHOAD_OFFSET))(this);
	}

	/*
	static ::GHJCMKODOGI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GHJCMKODOGI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GHJCMKODOGI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* OHJECOFEGBE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJCMKODOGI_OHJECOFEGBE_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJCMKODOGI_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 ILEMODGCBFB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJCMKODOGI_ILEMODGCBFB_OFFSET))(this);
	}

	::System::Int32 IGIDBOFCCCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJCMKODOGI_IGIDBOFCCCB_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJCMKODOGI_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Int32 CIBPLFPDKNG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJCMKODOGI_CIBPLFPDKNG_OFFSET))(this);
	}
};
