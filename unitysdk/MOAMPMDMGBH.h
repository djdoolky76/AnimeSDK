#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MOAMPMDMGBH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1EB2FD00)
#define MOAMPMDMGBH_BHJPNIOALNI_OFFSET UNITYSDK_OFFSET(0x79B640)
#define MOAMPMDMGBH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MOAMPMDMGBH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MOAMPMDMGBH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MOAMPMDMGBH_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define MOAMPMDMGBH_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define MOAMPMDMGBH_PDFGGPAJLIF_OFFSET UNITYSDK_OFFSET(0x79B490)
#define MOAMPMDMGBH_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define MOAMPMDMGBH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MOAMPMDMGBH_TypeDefinitionIndex = 10895;

struct alignas(4) MOAMPMDMGBH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAMPMDMGBH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOAMPMDMGBH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAMPMDMGBH_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAMPMDMGBH_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 PDFGGPAJLIF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAMPMDMGBH_PDFGGPAJLIF_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAMPMDMGBH_HDBDPOJPCAG_OFFSET))(this);
	}

	/*
	::MOAMPMDMGBH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MOAMPMDMGBH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MOAMPMDMGBH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MOAMPMDMGBH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MOAMPMDMGBH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MOAMPMDMGBH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHJPNIOALNI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAMPMDMGBH_BHJPNIOALNI_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAMPMDMGBH_BHPEICEOEGE_OFFSET))(this);
	}
};
