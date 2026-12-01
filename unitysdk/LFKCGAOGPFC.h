#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DIIEFEEODIN.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }

#define LFKCGAOGPFC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1BB75C30)
#define LFKCGAOGPFC_BBIINEMPAAG_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define LFKCGAOGPFC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LFKCGAOGPFC_EBAPJDCADNC_OFFSET UNITYSDK_OFFSET(0x7B81A0)
#define LFKCGAOGPFC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LFKCGAOGPFC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LFKCGAOGPFC_GIFBFACMEPJ_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define LFKCGAOGPFC_LPBCNOIKNNC_OFFSET UNITYSDK_OFFSET(0x79B560)
#define LFKCGAOGPFC_OKFAINJKKKM_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define LFKCGAOGPFC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LFKCGAOGPFC_TypeDefinitionIndex = 17043;

struct alignas(4) LFKCGAOGPFC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKCGAOGPFC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFKCGAOGPFC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean BBIINEMPAAG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LFKCGAOGPFC_BBIINEMPAAG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LFKCGAOGPFC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LFKCGAOGPFC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LFKCGAOGPFC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 LPBCNOIKNNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKCGAOGPFC_LPBCNOIKNNC_OFFSET))(this);
	}

	::System::Boolean GIFBFACMEPJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LFKCGAOGPFC_GIFBFACMEPJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKCGAOGPFC_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 OKFAINJKKKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKCGAOGPFC_OKFAINJKKKM_OFFSET))(this);
	}

	/*
	::LFKCGAOGPFC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LFKCGAOGPFC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFKCGAOGPFC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::DIIEFEEODIN> EBAPJDCADNC()
	{
		return ((::System::Nullable_1<::DIIEFEEODIN>(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKCGAOGPFC_EBAPJDCADNC_OFFSET))(this);
	}
};
