#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BNPOOJCONOH_ABNMLBCFNHP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BNPOOJCONOH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1796E2D0)
#define BNPOOJCONOH_EINHPFJMCOC_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define BNPOOJCONOH_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define BNPOOJCONOH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BNPOOJCONOH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BNPOOJCONOH_MHNLCIKLEPG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define BNPOOJCONOH_MLAJMEPGLDK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BNPOOJCONOH_MMOEKAAGILF_OFFSET UNITYSDK_OFFSET(0x79F910)
#define BNPOOJCONOH_PFBJFHEOGAI_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define BNPOOJCONOH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BNPOOJCONOH_TypeDefinitionIndex = 10274;

struct alignas(4) BNPOOJCONOH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPOOJCONOH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BNPOOJCONOH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* MMOEKAAGILF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPOOJCONOH_MMOEKAAGILF_OFFSET))(this);
	}

	::System::Int32 MLAJMEPGLDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPOOJCONOH_MLAJMEPGLDK_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPOOJCONOH_ELNBPOACCMK_OFFSET))(this);
	}

	::System::String* EINHPFJMCOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPOOJCONOH_EINHPFJMCOC_OFFSET))(this);
	}

	::System::Int32 ABNMLBCFNHP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPOOJCONOH_ABNMLBCFNHP_OFFSET))(this);
	}

	::System::String* MHNLCIKLEPG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPOOJCONOH_MHNLCIKLEPG_OFFSET))(this);
	}

	/*
	::BNPOOJCONOH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BNPOOJCONOH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BNPOOJCONOH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PFBJFHEOGAI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPOOJCONOH_PFBJFHEOGAI_OFFSET))(this);
	}

	/*
	static ::BNPOOJCONOH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BNPOOJCONOH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BNPOOJCONOH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
