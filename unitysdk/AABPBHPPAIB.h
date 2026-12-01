#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AABPBHPPAIB_AENCOJMECNG_OFFSET UNITYSDK_OFFSET(0x79E9F0)
#define AABPBHPPAIB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x19008930)
#define AABPBHPPAIB_BDKCJBIKBNH_OFFSET UNITYSDK_OFFSET(0x7A8C00)
#define AABPBHPPAIB_DEKIGOJCHHG_OFFSET UNITYSDK_OFFSET(0x79F910)
#define AABPBHPPAIB_DFABEMMNCKB_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define AABPBHPPAIB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AABPBHPPAIB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AABPBHPPAIB_HKHMIPOGEBP_OFFSET UNITYSDK_OFFSET(0x796130)
#define AABPBHPPAIB_HPBHLCGDCKA_OFFSET UNITYSDK_OFFSET(0x7A1430)
#define AABPBHPPAIB_JKGNDJMKOJD_OFFSET UNITYSDK_OFFSET(0x79B640)
#define AABPBHPPAIB_LADJFOKIBCL_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define AABPBHPPAIB_LIAOHJEECIK_OFFSET UNITYSDK_OFFSET(0x79FEC0)
#define AABPBHPPAIB_MJJDIDAPOCH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define AABPBHPPAIB_ONDDNIBLCGM_OFFSET UNITYSDK_OFFSET(0x79F390)
#define AABPBHPPAIB_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AABPBHPPAIB_PBALDPDFENP_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define AABPBHPPAIB_PCNCHMFACPC_OFFSET UNITYSDK_OFFSET(0x79F730)
#define AABPBHPPAIB_PMBKGLIICFP_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define AABPBHPPAIB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AABPBHPPAIB_TypeDefinitionIndex = 14105;

struct alignas(4) AABPBHPPAIB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AABPBHPPAIB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AABPBHPPAIB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* ONDDNIBLCGM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AABPBHPPAIB_ONDDNIBLCGM_OFFSET))(this);
	}

	::System::Int32 HPBHLCGDCKA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AABPBHPPAIB_HPBHLCGDCKA_OFFSET))(this);
	}

	/*
	static ::AABPBHPPAIB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AABPBHPPAIB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AABPBHPPAIB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::AABPBHPPAIB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AABPBHPPAIB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AABPBHPPAIB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JKGNDJMKOJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AABPBHPPAIB_JKGNDJMKOJD_OFFSET))(this);
	}

	::System::String* PMBKGLIICFP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AABPBHPPAIB_PMBKGLIICFP_OFFSET))(this);
	}

	::System::Int32 HKHMIPOGEBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AABPBHPPAIB_HKHMIPOGEBP_OFFSET))(this);
	}

	::System::Int32 BDKCJBIKBNH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AABPBHPPAIB_BDKCJBIKBNH_OFFSET))(this);
	}

	::System::Int32 PCNCHMFACPC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AABPBHPPAIB_PCNCHMFACPC_OFFSET))(this);
	}

	::System::Int32 LADJFOKIBCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AABPBHPPAIB_LADJFOKIBCL_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AABPBHPPAIB_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::Int32 MJJDIDAPOCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AABPBHPPAIB_MJJDIDAPOCH_OFFSET))(this);
	}

	::System::String* DFABEMMNCKB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AABPBHPPAIB_DFABEMMNCKB_OFFSET))(this);
	}

	::System::Int32 AENCOJMECNG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AABPBHPPAIB_AENCOJMECNG_OFFSET))(this);
	}

	::System::Int32 PBALDPDFENP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AABPBHPPAIB_PBALDPDFENP_OFFSET))(this);
	}

	::System::String* DEKIGOJCHHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AABPBHPPAIB_DEKIGOJCHHG_OFFSET))(this);
	}

	::System::String* LIAOHJEECIK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AABPBHPPAIB_LIAOHJEECIK_OFFSET))(this);
	}
};
