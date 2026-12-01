#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ODMIILIOOFG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E0CFA00)
#define ODMIILIOOFG_AOONGLAAAAD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ODMIILIOOFG_BFDICGGBMLG_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ODMIILIOOFG_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define ODMIILIOOFG_CKIFCPMNGCD_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define ODMIILIOOFG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ODMIILIOOFG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ODMIILIOOFG_INNCJGMEHHM_OFFSET UNITYSDK_OFFSET(0x79B640)
#define ODMIILIOOFG_LFJEKIENNPE_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define ODMIILIOOFG_LIOMCMHIMAE_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define ODMIILIOOFG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ODMIILIOOFG_TypeDefinitionIndex = 11590;

struct alignas(4) ODMIILIOOFG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMIILIOOFG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODMIILIOOFG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BFDICGGBMLG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMIILIOOFG_BFDICGGBMLG_OFFSET))(this);
	}

	::System::Int32 CKIFCPMNGCD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMIILIOOFG_CKIFCPMNGCD_OFFSET))(this);
	}

	::System::String* LFJEKIENNPE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMIILIOOFG_LFJEKIENNPE_OFFSET))(this);
	}

	::System::Int32 AOONGLAAAAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMIILIOOFG_AOONGLAAAAD_OFFSET))(this);
	}

	::System::String* LIOMCMHIMAE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMIILIOOFG_LIOMCMHIMAE_OFFSET))(this);
	}

	/*
	static ::ODMIILIOOFG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ODMIILIOOFG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ODMIILIOOFG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 INNCJGMEHHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMIILIOOFG_INNCJGMEHHM_OFFSET))(this);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODMIILIOOFG_CKIBKAKPGHF_OFFSET))(this);
	}

	/*
	::ODMIILIOOFG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ODMIILIOOFG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODMIILIOOFG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
