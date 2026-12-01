#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PMANEBEIHFF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E79D6F0)
#define PMANEBEIHFF_CAEFKGMKKFE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PMANEBEIHFF_CMNDIBDHONK_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define PMANEBEIHFF_DAONFIPNKOO_OFFSET UNITYSDK_OFFSET(0x79B640)
#define PMANEBEIHFF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PMANEBEIHFF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PMANEBEIHFF_GINPOCDKBHI_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PMANEBEIHFF_MMNMADJBELC_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define PMANEBEIHFF_OOGCNPMKLGA_OFFSET UNITYSDK_OFFSET(0x79B490)
#define PMANEBEIHFF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PMANEBEIHFF_TypeDefinitionIndex = 9499;

struct alignas(4) PMANEBEIHFF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMANEBEIHFF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMANEBEIHFF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PMANEBEIHFF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PMANEBEIHFF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PMANEBEIHFF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::PMANEBEIHFF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PMANEBEIHFF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMANEBEIHFF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DAONFIPNKOO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMANEBEIHFF_DAONFIPNKOO_OFFSET))(this);
	}

	::System::Int32 CAEFKGMKKFE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMANEBEIHFF_CAEFKGMKKFE_OFFSET))(this);
	}

	::System::Int32 MMNMADJBELC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMANEBEIHFF_MMNMADJBELC_OFFSET))(this);
	}

	::System::Int32 GINPOCDKBHI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMANEBEIHFF_GINPOCDKBHI_OFFSET))(this);
	}

	::System::Int32 OOGCNPMKLGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMANEBEIHFF_OOGCNPMKLGA_OFFSET))(this);
	}

	::System::Int32 CMNDIBDHONK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMANEBEIHFF_CMNDIBDHONK_OFFSET))(this);
	}
};
