#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EJOHBGNCLKM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x174F2270)
#define EJOHBGNCLKM_DOEGEICCHJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EJOHBGNCLKM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EJOHBGNCLKM_FJNNEPMOLIM_OFFSET UNITYSDK_OFFSET(0x7A99C0)
#define EJOHBGNCLKM_FLAODNPDLMI_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define EJOHBGNCLKM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EJOHBGNCLKM_IMMKNFEHDHO_OFFSET UNITYSDK_OFFSET(0x79F390)
#define EJOHBGNCLKM_LFINGNAMHEF_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define EJOHBGNCLKM_LPECNPCIOOB_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define EJOHBGNCLKM_OFBOMCHAPHC_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define EJOHBGNCLKM_OMDBDHAABCN_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define EJOHBGNCLKM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EJOHBGNCLKM_TypeDefinitionIndex = 10618;

struct alignas(4) EJOHBGNCLKM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOHBGNCLKM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJOHBGNCLKM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* OMDBDHAABCN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOHBGNCLKM_OMDBDHAABCN_OFFSET))(this);
	}

	::System::Int32 DOEGEICCHJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOHBGNCLKM_DOEGEICCHJF_OFFSET))(this);
	}

	/*
	::EJOHBGNCLKM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EJOHBGNCLKM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJOHBGNCLKM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* LPECNPCIOOB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOHBGNCLKM_LPECNPCIOOB_OFFSET))(this);
	}

	::System::String* FLAODNPDLMI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOHBGNCLKM_FLAODNPDLMI_OFFSET))(this);
	}

	::System::String* IMMKNFEHDHO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOHBGNCLKM_IMMKNFEHDHO_OFFSET))(this);
	}

	::System::Boolean FJNNEPMOLIM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOHBGNCLKM_FJNNEPMOLIM_OFFSET))(this);
	}

	::System::Int32 LFINGNAMHEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOHBGNCLKM_LFINGNAMHEF_OFFSET))(this);
	}

	::System::Int32 OFBOMCHAPHC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOHBGNCLKM_OFBOMCHAPHC_OFFSET))(this);
	}

	/*
	static ::EJOHBGNCLKM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EJOHBGNCLKM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EJOHBGNCLKM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
