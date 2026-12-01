#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KKAEBPFHMPD_AEFDHFPOOIJ_OFFSET UNITYSDK_OFFSET(0x79B490)
#define KKAEBPFHMPD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18D60360)
#define KKAEBPFHMPD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KKAEBPFHMPD_CCNOAHLJNHE_OFFSET UNITYSDK_OFFSET(0x79B430)
#define KKAEBPFHMPD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KKAEBPFHMPD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KKAEBPFHMPD_KGHDCCNEMOG_OFFSET UNITYSDK_OFFSET(0x79B270)
#define KKAEBPFHMPD_MMDJBEMIPDJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define KKAEBPFHMPD_OOOPNOPBJNK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define KKAEBPFHMPD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KKAEBPFHMPD_TypeDefinitionIndex = 11605;

struct alignas(4) KKAEBPFHMPD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKAEBPFHMPD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKAEBPFHMPD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OOOPNOPBJNK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKAEBPFHMPD_OOOPNOPBJNK_OFFSET))(this);
	}

	::System::Int32 CCNOAHLJNHE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKAEBPFHMPD_CCNOAHLJNHE_OFFSET))(this);
	}

	::System::String* MMDJBEMIPDJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKAEBPFHMPD_MMDJBEMIPDJ_OFFSET))(this);
	}

	/*
	static ::KKAEBPFHMPD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KKAEBPFHMPD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KKAEBPFHMPD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean KGHDCCNEMOG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KKAEBPFHMPD_KGHDCCNEMOG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 AEFDHFPOOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKAEBPFHMPD_AEFDHFPOOIJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKAEBPFHMPD_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::KKAEBPFHMPD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KKAEBPFHMPD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KKAEBPFHMPD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
