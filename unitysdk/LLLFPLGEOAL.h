#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LLLFPLGEOAL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D528C00)
#define LLLFPLGEOAL_ALDMIMJOIJJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define LLLFPLGEOAL_ELFIMABPLHM_OFFSET UNITYSDK_OFFSET(0x79B490)
#define LLLFPLGEOAL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LLLFPLGEOAL_GDPABFMHHOD_OFFSET UNITYSDK_OFFSET(0x79F390)
#define LLLFPLGEOAL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LLLFPLGEOAL_HIPHJLAKDPG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define LLLFPLGEOAL_INGDEEPLGKP_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define LLLFPLGEOAL_JBHIFPENNCK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LLLFPLGEOAL_NLFLNGALDMJ_OFFSET UNITYSDK_OFFSET(0x79F910)
#define LLLFPLGEOAL_PPHBMDFOGHJ_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define LLLFPLGEOAL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LLLFPLGEOAL_TypeDefinitionIndex = 15621;

struct alignas(4) LLLFPLGEOAL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLFPLGEOAL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLLFPLGEOAL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* ALDMIMJOIJJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLFPLGEOAL_ALDMIMJOIJJ_OFFSET))(this);
	}

	/*
	::LLLFPLGEOAL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LLLFPLGEOAL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLLFPLGEOAL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELFIMABPLHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLFPLGEOAL_ELFIMABPLHM_OFFSET))(this);
	}

	::System::String* HIPHJLAKDPG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLFPLGEOAL_HIPHJLAKDPG_OFFSET))(this);
	}

	::System::String* PPHBMDFOGHJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLFPLGEOAL_PPHBMDFOGHJ_OFFSET))(this);
	}

	::System::String* NLFLNGALDMJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLFPLGEOAL_NLFLNGALDMJ_OFFSET))(this);
	}

	::System::Int32 INGDEEPLGKP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLFPLGEOAL_INGDEEPLGKP_OFFSET))(this);
	}

	::System::String* GDPABFMHHOD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLFPLGEOAL_GDPABFMHHOD_OFFSET))(this);
	}

	::System::Int32 JBHIFPENNCK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLFPLGEOAL_JBHIFPENNCK_OFFSET))(this);
	}

	/*
	static ::LLLFPLGEOAL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LLLFPLGEOAL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LLLFPLGEOAL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
