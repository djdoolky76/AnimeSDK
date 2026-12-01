#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FCBGFJAABOJ_ACMKCHIDDON_OFFSET UNITYSDK_OFFSET(0x79F910)
#define FCBGFJAABOJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17B0D8D0)
#define FCBGFJAABOJ_DBOKIPMGMKK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FCBGFJAABOJ_FILFDNKCJDD_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define FCBGFJAABOJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FCBGFJAABOJ_FNKAGOCHEKI_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define FCBGFJAABOJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FCBGFJAABOJ_JEEJGOJDNFE_OFFSET UNITYSDK_OFFSET(0x79F390)
#define FCBGFJAABOJ_JOEHDNLNFID_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define FCBGFJAABOJ_NGJELKBIIJM_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define FCBGFJAABOJ_NHKJIFNIDJD_OFFSET UNITYSDK_OFFSET(0x79F990)
#define FCBGFJAABOJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FCBGFJAABOJ_TypeDefinitionIndex = 12958;

struct alignas(4) FCBGFJAABOJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBGFJAABOJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCBGFJAABOJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FCBGFJAABOJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FCBGFJAABOJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FCBGFJAABOJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* ACMKCHIDDON()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBGFJAABOJ_ACMKCHIDDON_OFFSET))(this);
	}

	::System::String* JEEJGOJDNFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBGFJAABOJ_JEEJGOJDNFE_OFFSET))(this);
	}

	::System::String* FILFDNKCJDD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBGFJAABOJ_FILFDNKCJDD_OFFSET))(this);
	}

	::System::String* FNKAGOCHEKI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBGFJAABOJ_FNKAGOCHEKI_OFFSET))(this);
	}

	::System::Int32 DBOKIPMGMKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBGFJAABOJ_DBOKIPMGMKK_OFFSET))(this);
	}

	/*
	::FCBGFJAABOJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FCBGFJAABOJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCBGFJAABOJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NHKJIFNIDJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBGFJAABOJ_NHKJIFNIDJD_OFFSET))(this);
	}

	::System::String* NGJELKBIIJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBGFJAABOJ_NGJELKBIIJM_OFFSET))(this);
	}

	::System::String* JOEHDNLNFID()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBGFJAABOJ_JOEHDNLNFID_OFFSET))(this);
	}
};
