#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PFPIBPIAHOI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1BBA1B50)
#define PFPIBPIAHOI_BAIGFLHPBPB_OFFSET UNITYSDK_OFFSET(0x79F910)
#define PFPIBPIAHOI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PFPIBPIAHOI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PFPIBPIAHOI_FJPKHKHPDGF_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define PFPIBPIAHOI_FOHGDKMKLJP_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define PFPIBPIAHOI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PFPIBPIAHOI_IFPMHHNKPNJ_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define PFPIBPIAHOI_ILJBKJFOMJA_OFFSET UNITYSDK_OFFSET(0x79F990)
#define PFPIBPIAHOI_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PFPIBPIAHOI_NHFNELAHAIK_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define PFPIBPIAHOI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PFPIBPIAHOI_TypeDefinitionIndex = 17348;

struct alignas(4) PFPIBPIAHOI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFPIBPIAHOI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFPIBPIAHOI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* IFPMHHNKPNJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFPIBPIAHOI_IFPMHHNKPNJ_OFFSET))(this);
	}

	/*
	::PFPIBPIAHOI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PFPIBPIAHOI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFPIBPIAHOI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PFPIBPIAHOI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PFPIBPIAHOI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PFPIBPIAHOI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* NHFNELAHAIK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFPIBPIAHOI_NHFNELAHAIK_OFFSET))(this);
	}

	::System::String* FOHGDKMKLJP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFPIBPIAHOI_FOHGDKMKLJP_OFFSET))(this);
	}

	::System::Int32 FJPKHKHPDGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFPIBPIAHOI_FJPKHKHPDGF_OFFSET))(this);
	}

	::System::Int32 ILJBKJFOMJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFPIBPIAHOI_ILJBKJFOMJA_OFFSET))(this);
	}

	::System::String* BAIGFLHPBPB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFPIBPIAHOI_BAIGFLHPBPB_OFFSET))(this);
	}

	::System::String* MBNIKIOKLAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFPIBPIAHOI_MBNIKIOKLAJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFPIBPIAHOI_BHPEICEOEGE_OFFSET))(this);
	}
};
