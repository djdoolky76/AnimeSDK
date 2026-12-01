#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define ALAHMAPMIHI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B0D9A0)
#define ALAHMAPMIHI_CNJBGPFGCOD_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define ALAHMAPMIHI_DGNINLLJOIJ_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define ALAHMAPMIHI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ALAHMAPMIHI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ALAHMAPMIHI_JKIPPNIDMPM_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define ALAHMAPMIHI_LALDCNNHIKB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ALAHMAPMIHI_LINCMACMDAO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ALAHMAPMIHI_MEGOHKFFBID_OFFSET UNITYSDK_OFFSET(0x79C250)
#define ALAHMAPMIHI_PIJHBGCPICM_OFFSET UNITYSDK_OFFSET(0x79F990)
#define ALAHMAPMIHI_PMFMGKDIMGJ_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define ALAHMAPMIHI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ALAHMAPMIHI_TypeDefinitionIndex = 9703;

struct alignas(4) ALAHMAPMIHI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALAHMAPMIHI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALAHMAPMIHI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ALAHMAPMIHI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ALAHMAPMIHI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ALAHMAPMIHI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 LALDCNNHIKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALAHMAPMIHI_LALDCNNHIKB_OFFSET))(this);
	}

	::System::Int32 DGNINLLJOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALAHMAPMIHI_DGNINLLJOIJ_OFFSET))(this);
	}

	::System::Int32 PMFMGKDIMGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALAHMAPMIHI_PMFMGKDIMGJ_OFFSET))(this);
	}

	::System::Int32 PIJHBGCPICM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALAHMAPMIHI_PIJHBGCPICM_OFFSET))(this);
	}

	::System::Int32 JKIPPNIDMPM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALAHMAPMIHI_JKIPPNIDMPM_OFFSET))(this);
	}

	::System::Int32 CNJBGPFGCOD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALAHMAPMIHI_CNJBGPFGCOD_OFFSET))(this);
	}

	::System::Int32 MEGOHKFFBID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALAHMAPMIHI_MEGOHKFFBID_OFFSET))(this);
	}

	/*
	::ALAHMAPMIHI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ALAHMAPMIHI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALAHMAPMIHI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LINCMACMDAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALAHMAPMIHI_LINCMACMDAO_OFFSET))(this);
	}
};
