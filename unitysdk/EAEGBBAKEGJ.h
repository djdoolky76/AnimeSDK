#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EAEGBBAKEGJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x190C4CF0)
#define EAEGBBAKEGJ_DPMIBPGIAGB_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define EAEGBBAKEGJ_ECMNEKNGHBC_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define EAEGBBAKEGJ_FEPHKKOOPMM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EAEGBBAKEGJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EAEGBBAKEGJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EAEGBBAKEGJ_HNOMBLMBNNF_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define EAEGBBAKEGJ_IPKNAGNMFJE_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define EAEGBBAKEGJ_JAILDDBBPBL_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define EAEGBBAKEGJ_JBHEPNCBCAI_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define EAEGBBAKEGJ_JGIEEGGEIOC_OFFSET UNITYSDK_OFFSET(0x79F390)
#define EAEGBBAKEGJ_NCCNHMNILCC_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define EAEGBBAKEGJ_PLEGPEDPDGE_OFFSET UNITYSDK_OFFSET(0x79F910)
#define EAEGBBAKEGJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EAEGBBAKEGJ_TypeDefinitionIndex = 16665;

struct alignas(4) EAEGBBAKEGJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEGBBAKEGJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EAEGBBAKEGJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* ECMNEKNGHBC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEGBBAKEGJ_ECMNEKNGHBC_OFFSET))(this);
	}

	::System::String* PLEGPEDPDGE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEGBBAKEGJ_PLEGPEDPDGE_OFFSET))(this);
	}

	::System::String* NCCNHMNILCC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEGBBAKEGJ_NCCNHMNILCC_OFFSET))(this);
	}

	::System::String* JBHEPNCBCAI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEGBBAKEGJ_JBHEPNCBCAI_OFFSET))(this);
	}

	::System::String* DPMIBPGIAGB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEGBBAKEGJ_DPMIBPGIAGB_OFFSET))(this);
	}

	::System::String* JGIEEGGEIOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEGBBAKEGJ_JGIEEGGEIOC_OFFSET))(this);
	}

	/*
	static ::EAEGBBAKEGJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EAEGBBAKEGJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EAEGBBAKEGJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* IPKNAGNMFJE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEGBBAKEGJ_IPKNAGNMFJE_OFFSET))(this);
	}

	::System::Int32 FEPHKKOOPMM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEGBBAKEGJ_FEPHKKOOPMM_OFFSET))(this);
	}

	/*
	::EAEGBBAKEGJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EAEGBBAKEGJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EAEGBBAKEGJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* JAILDDBBPBL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEGBBAKEGJ_JAILDDBBPBL_OFFSET))(this);
	}

	::System::String* HNOMBLMBNNF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEGBBAKEGJ_HNOMBLMBNNF_OFFSET))(this);
	}
};
