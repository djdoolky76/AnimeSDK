#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DCJKHMKDLNF_AFPOOCHCJBA_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define DCJKHMKDLNF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x174E75B0)
#define DCJKHMKDLNF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DCJKHMKDLNF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DCJKHMKDLNF_HJLIDPEEIAH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DCJKHMKDLNF_HLGABILJHNI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DCJKHMKDLNF_JFEPEIJPNFN_OFFSET UNITYSDK_OFFSET(0x79F910)
#define DCJKHMKDLNF_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DCJKHMKDLNF_LDCBOGFPOII_OFFSET UNITYSDK_OFFSET(0x79F390)
#define DCJKHMKDLNF_NHJEIKAFMKN_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define DCJKHMKDLNF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DCJKHMKDLNF_TypeDefinitionIndex = 11134;

struct alignas(4) DCJKHMKDLNF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCJKHMKDLNF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCJKHMKDLNF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::DCJKHMKDLNF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DCJKHMKDLNF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCJKHMKDLNF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HLGABILJHNI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCJKHMKDLNF_HLGABILJHNI_OFFSET))(this);
	}

	::System::Int32 HJLIDPEEIAH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCJKHMKDLNF_HJLIDPEEIAH_OFFSET))(this);
	}

	/*
	static ::DCJKHMKDLNF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DCJKHMKDLNF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DCJKHMKDLNF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* NHJEIKAFMKN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCJKHMKDLNF_NHJEIKAFMKN_OFFSET))(this);
	}

	::System::String* AFPOOCHCJBA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCJKHMKDLNF_AFPOOCHCJBA_OFFSET))(this);
	}

	::System::String* JFEPEIJPNFN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCJKHMKDLNF_JFEPEIJPNFN_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCJKHMKDLNF_JONMICJOGHF_OFFSET))(this);
	}

	::System::String* LDCBOGFPOII()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCJKHMKDLNF_LDCBOGFPOII_OFFSET))(this);
	}
};
