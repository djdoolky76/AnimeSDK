#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DPALILIBONA_AHOJNMOOKBK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DPALILIBONA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1934E930)
#define DPALILIBONA_BLLNMPEJEBH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DPALILIBONA_COCCINOPDLD_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define DPALILIBONA_FBFMHMJMBFJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define DPALILIBONA_FFLMBKKBBLK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define DPALILIBONA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DPALILIBONA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DPALILIBONA_IDCLJJLLBIA_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define DPALILIBONA_JBACEJDDNFP_OFFSET UNITYSDK_OFFSET(0x79F910)
#define DPALILIBONA_NGBJPJFIODE_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DPALILIBONA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DPALILIBONA_TypeDefinitionIndex = 9973;

struct alignas(4) DPALILIBONA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPALILIBONA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPALILIBONA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::DPALILIBONA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPALILIBONA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPALILIBONA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 FFLMBKKBBLK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPALILIBONA_FFLMBKKBBLK_OFFSET))(this);
	}

	/*
	static ::DPALILIBONA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DPALILIBONA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DPALILIBONA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 NGBJPJFIODE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPALILIBONA_NGBJPJFIODE_OFFSET))(this);
	}

	::System::String* FBFMHMJMBFJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPALILIBONA_FBFMHMJMBFJ_OFFSET))(this);
	}

	::System::String* JBACEJDDNFP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPALILIBONA_JBACEJDDNFP_OFFSET))(this);
	}

	::System::String* IDCLJJLLBIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPALILIBONA_IDCLJJLLBIA_OFFSET))(this);
	}

	::System::Int32 BLLNMPEJEBH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPALILIBONA_BLLNMPEJEBH_OFFSET))(this);
	}

	::System::Int32 AHOJNMOOKBK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPALILIBONA_AHOJNMOOKBK_OFFSET))(this);
	}

	::System::Int32 COCCINOPDLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPALILIBONA_COCCINOPDLD_OFFSET))(this);
	}
};
