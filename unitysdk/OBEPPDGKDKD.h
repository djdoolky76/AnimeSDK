#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define OBEPPDGKDKD_AGBMJJILENA_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OBEPPDGKDKD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D90C3D0)
#define OBEPPDGKDKD_DFPMKEAOGBG_OFFSET UNITYSDK_OFFSET(0x79B490)
#define OBEPPDGKDKD_DNGOCNEBFIA_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define OBEPPDGKDKD_EBBLEJOLIOO_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OBEPPDGKDKD_FDPJMONDHJI_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define OBEPPDGKDKD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OBEPPDGKDKD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OBEPPDGKDKD_MDMJMAHALCN_OFFSET UNITYSDK_OFFSET(0x79F990)
#define OBEPPDGKDKD_NCALPMPGJBO_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OBEPPDGKDKD_ONHLIHAGDND_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OBEPPDGKDKD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OBEPPDGKDKD_TypeDefinitionIndex = 10015;

struct alignas(4) OBEPPDGKDKD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPPDGKDKD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBEPPDGKDKD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ONHLIHAGDND()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPPDGKDKD_ONHLIHAGDND_OFFSET))(this);
	}

	::System::Int32 AGBMJJILENA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPPDGKDKD_AGBMJJILENA_OFFSET))(this);
	}

	::System::Int32 DFPMKEAOGBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPPDGKDKD_DFPMKEAOGBG_OFFSET))(this);
	}

	/*
	static ::OBEPPDGKDKD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OBEPPDGKDKD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OBEPPDGKDKD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 FDPJMONDHJI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPPDGKDKD_FDPJMONDHJI_OFFSET))(this);
	}

	::System::Int32 NCALPMPGJBO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPPDGKDKD_NCALPMPGJBO_OFFSET))(this);
	}

	/*
	::OBEPPDGKDKD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBEPPDGKDKD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBEPPDGKDKD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MDMJMAHALCN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPPDGKDKD_MDMJMAHALCN_OFFSET))(this);
	}

	::System::Int32 EBBLEJOLIOO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPPDGKDKD_EBBLEJOLIOO_OFFSET))(this);
	}

	::System::Int32 DNGOCNEBFIA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEPPDGKDKD_DNGOCNEBFIA_OFFSET))(this);
	}
};
