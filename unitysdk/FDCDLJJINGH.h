#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define FDCDLJJINGH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14535080)
#define FDCDLJJINGH_ANJAAIOIBNK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FDCDLJJINGH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FDCDLJJINGH_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FDCDLJJINGH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FDCDLJJINGH_JBHKCJBEHJI_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define FDCDLJJINGH_JKHKIGAJAMC_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define FDCDLJJINGH_MCLJDDDAOOO_OFFSET UNITYSDK_OFFSET(0x79C250)
#define FDCDLJJINGH_MMMCBIKDNAI_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define FDCDLJJINGH_OCNJGKKBFEM_OFFSET UNITYSDK_OFFSET(0x79F990)
#define FDCDLJJINGH_OIDNIJNKKBH_OFFSET UNITYSDK_OFFSET(0x79B640)
#define FDCDLJJINGH_OKHJEHPLIMO_OFFSET UNITYSDK_OFFSET(0x79B490)
#define FDCDLJJINGH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FDCDLJJINGH_TypeDefinitionIndex = 9824;

struct alignas(4) FDCDLJJINGH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCDLJJINGH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FDCDLJJINGH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FDCDLJJINGH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FDCDLJJINGH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FDCDLJJINGH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OIDNIJNKKBH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCDLJJINGH_OIDNIJNKKBH_OFFSET))(this);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCDLJJINGH_GCMLPAGIIPE_OFFSET))(this);
	}

	::System::Int32 OKHJEHPLIMO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCDLJJINGH_OKHJEHPLIMO_OFFSET))(this);
	}

	::System::Int32 OCNJGKKBFEM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCDLJJINGH_OCNJGKKBFEM_OFFSET))(this);
	}

	::System::Int32 JBHKCJBEHJI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCDLJJINGH_JBHKCJBEHJI_OFFSET))(this);
	}

	::System::Int32 MMMCBIKDNAI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCDLJJINGH_MMMCBIKDNAI_OFFSET))(this);
	}

	::System::Int32 ANJAAIOIBNK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCDLJJINGH_ANJAAIOIBNK_OFFSET))(this);
	}

	::System::Int32 JKHKIGAJAMC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCDLJJINGH_JKHKIGAJAMC_OFFSET))(this);
	}

	/*
	static ::FDCDLJJINGH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FDCDLJJINGH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FDCDLJJINGH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 MCLJDDDAOOO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCDLJJINGH_MCLJDDDAOOO_OFFSET))(this);
	}
};
