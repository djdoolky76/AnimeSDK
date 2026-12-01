#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OPBPMGKALDM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1BB9C7A0)
#define OPBPMGKALDM_BGPMNAKHNHM_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define OPBPMGKALDM_BLDNBJLKMAL_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OPBPMGKALDM_DOKBAFNBKAJ_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define OPBPMGKALDM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OPBPMGKALDM_FNMDFHMDAAD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OPBPMGKALDM_GAHDPKBDOKJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OPBPMGKALDM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OPBPMGKALDM_GKPAGNBGFOP_OFFSET UNITYSDK_OFFSET(0x79F990)
#define OPBPMGKALDM_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define OPBPMGKALDM_LONGAABLJHA_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OPBPMGKALDM_NBEHKOPDGID_OFFSET UNITYSDK_OFFSET(0x79F390)
#define OPBPMGKALDM_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x79B640)
#define OPBPMGKALDM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OPBPMGKALDM_TypeDefinitionIndex = 9816;

struct alignas(4) OPBPMGKALDM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPBPMGKALDM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPBPMGKALDM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 DOKBAFNBKAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPBPMGKALDM_DOKBAFNBKAJ_OFFSET))(this);
	}

	/*
	::OPBPMGKALDM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OPBPMGKALDM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPBPMGKALDM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPBPMGKALDM_JEPCAOIJNHG_OFFSET))(this);
	}

	::System::String* BLDNBJLKMAL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPBPMGKALDM_BLDNBJLKMAL_OFFSET))(this);
	}

	::System::String* NBEHKOPDGID()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPBPMGKALDM_NBEHKOPDGID_OFFSET))(this);
	}

	::System::Int32 GAHDPKBDOKJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPBPMGKALDM_GAHDPKBDOKJ_OFFSET))(this);
	}

	::System::Int32 FNMDFHMDAAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPBPMGKALDM_FNMDFHMDAAD_OFFSET))(this);
	}

	::System::Int32 BGPMNAKHNHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPBPMGKALDM_BGPMNAKHNHM_OFFSET))(this);
	}

	::System::Int32 GKPAGNBGFOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPBPMGKALDM_GKPAGNBGFOP_OFFSET))(this);
	}

	::System::Int32 LONGAABLJHA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPBPMGKALDM_LONGAABLJHA_OFFSET))(this);
	}

	/*
	static ::OPBPMGKALDM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OPBPMGKALDM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OPBPMGKALDM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPBPMGKALDM_OOEEAAOMMJD_OFFSET))(this);
	}
};
