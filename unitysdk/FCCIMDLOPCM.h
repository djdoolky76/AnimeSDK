#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FCCIMDLOPCM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14534BE0)
#define FCCIMDLOPCM_AMIAHDONBGI_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define FCCIMDLOPCM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FCCIMDLOPCM_DAKDKDCONOM_OFFSET UNITYSDK_OFFSET(0x7A71E0)
#define FCCIMDLOPCM_DDAHEAOGMNG_OFFSET UNITYSDK_OFFSET(0x79F390)
#define FCCIMDLOPCM_EEJMDCMKPLE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FCCIMDLOPCM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FCCIMDLOPCM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FCCIMDLOPCM_KAKGOMBBOED_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define FCCIMDLOPCM_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define FCCIMDLOPCM_LAIONGALPGO_OFFSET UNITYSDK_OFFSET(0x79B640)
#define FCCIMDLOPCM_NGFMABNNJNM_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define FCCIMDLOPCM_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define FCCIMDLOPCM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FCCIMDLOPCM_TypeDefinitionIndex = 18050;

struct alignas(4) FCCIMDLOPCM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCCIMDLOPCM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCCIMDLOPCM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* DDAHEAOGMNG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCCIMDLOPCM_DDAHEAOGMNG_OFFSET))(this);
	}

	/*
	::FCCIMDLOPCM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FCCIMDLOPCM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCCIMDLOPCM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 AMIAHDONBGI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCCIMDLOPCM_AMIAHDONBGI_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCCIMDLOPCM_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 LAIONGALPGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCCIMDLOPCM_LAIONGALPGO_OFFSET))(this);
	}

	::System::String* KAKGOMBBOED()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCCIMDLOPCM_KAKGOMBBOED_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCCIMDLOPCM_PBNLNLFPBHJ_OFFSET))(this);
	}

	/*
	static ::FCCIMDLOPCM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FCCIMDLOPCM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FCCIMDLOPCM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 NGFMABNNJNM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCCIMDLOPCM_NGFMABNNJNM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCCIMDLOPCM_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 EEJMDCMKPLE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCCIMDLOPCM_EEJMDCMKPLE_OFFSET))(this);
	}

	::System::Boolean DAKDKDCONOM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FCCIMDLOPCM_DAKDKDCONOM_OFFSET))(this);
	}
};
