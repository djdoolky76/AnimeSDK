#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KLLFJBOALFO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1771C4C0)
#define KLLFJBOALFO_CDLBFENPEOF_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define KLLFJBOALFO_CMHKAMGNIMC_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define KLLFJBOALFO_DGDNNIDDILI_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KLLFJBOALFO_EENIHIDGLPD_OFFSET UNITYSDK_OFFSET(0x79F910)
#define KLLFJBOALFO_EKJBKNHJNBH_OFFSET UNITYSDK_OFFSET(0x79F410)
#define KLLFJBOALFO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KLLFJBOALFO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KLLFJBOALFO_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KLLFJBOALFO_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define KLLFJBOALFO_OKFOAPKPODK_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define KLLFJBOALFO_PCANPKPFHIF_OFFSET UNITYSDK_OFFSET(0x79F390)
#define KLLFJBOALFO_PCNAJHKGCDK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define KLLFJBOALFO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KLLFJBOALFO_TypeDefinitionIndex = 10698;

struct alignas(4) KLLFJBOALFO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLFJBOALFO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLLFJBOALFO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KLLFJBOALFO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KLLFJBOALFO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KLLFJBOALFO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PCNAJHKGCDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLFJBOALFO_PCNAJHKGCDK_OFFSET))(this);
	}

	::System::String* CMHKAMGNIMC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLFJBOALFO_CMHKAMGNIMC_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLFJBOALFO_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::String* CDLBFENPEOF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLFJBOALFO_CDLBFENPEOF_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLFJBOALFO_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::String* PCANPKPFHIF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLFJBOALFO_PCANPKPFHIF_OFFSET))(this);
	}

	/*
	::KLLFJBOALFO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KLLFJBOALFO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLLFJBOALFO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OKFOAPKPODK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLFJBOALFO_OKFOAPKPODK_OFFSET))(this);
	}

	::System::Int32 DGDNNIDDILI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLFJBOALFO_DGDNNIDDILI_OFFSET))(this);
	}

	::System::String* EENIHIDGLPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLFJBOALFO_EENIHIDGLPD_OFFSET))(this);
	}

	::System::String* EKJBKNHJNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLFJBOALFO_EKJBKNHJNBH_OFFSET))(this);
	}
};
