#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BLCDOJOIOIH_AHLMPHKKKDA_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BLCDOJOIOIH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1901B060)
#define BLCDOJOIOIH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BLCDOJOIOIH_EEGFOBMHEAM_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define BLCDOJOIOIH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BLCDOJOIOIH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BLCDOJOIOIH_GFKEAEEADKH_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define BLCDOJOIOIH_IMDGCHFOCPG_OFFSET UNITYSDK_OFFSET(0x79B490)
#define BLCDOJOIOIH_JGFABHEHMLN_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define BLCDOJOIOIH_LKHKCMANPHA_OFFSET UNITYSDK_OFFSET(0x79C250)
#define BLCDOJOIOIH_MHJHBLGJONF_OFFSET UNITYSDK_OFFSET(0x79F910)
#define BLCDOJOIOIH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BLCDOJOIOIH_TypeDefinitionIndex = 9984;

struct alignas(4) BLCDOJOIOIH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCDOJOIOIH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BLCDOJOIOIH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AHLMPHKKKDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCDOJOIOIH_AHLMPHKKKDA_OFFSET))(this);
	}

	::System::Int32 GFKEAEEADKH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCDOJOIOIH_GFKEAEEADKH_OFFSET))(this);
	}

	::System::Int32 LKHKCMANPHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCDOJOIOIH_LKHKCMANPHA_OFFSET))(this);
	}

	/*
	static ::BLCDOJOIOIH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BLCDOJOIOIH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BLCDOJOIOIH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* JGFABHEHMLN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCDOJOIOIH_JGFABHEHMLN_OFFSET))(this);
	}

	::System::String* MHJHBLGJONF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCDOJOIOIH_MHJHBLGJONF_OFFSET))(this);
	}

	/*
	::BLCDOJOIOIH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BLCDOJOIOIH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BLCDOJOIOIH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 IMDGCHFOCPG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCDOJOIOIH_IMDGCHFOCPG_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCDOJOIOIH_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 EEGFOBMHEAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCDOJOIOIH_EEGFOBMHEAM_OFFSET))(this);
	}
};
