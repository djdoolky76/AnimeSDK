#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NPLINPKEPNM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D547550)
#define NPLINPKEPNM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NPLINPKEPNM_GEFGBKMEKLJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NPLINPKEPNM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NPLINPKEPNM_JIIJODOMJEP_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define NPLINPKEPNM_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NPLINPKEPNM_OEDDDLIEFBI_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define NPLINPKEPNM_PLJALMGNFHN_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define NPLINPKEPNM_POKDGGNKLBF_OFFSET UNITYSDK_OFFSET(0x79F910)
#define NPLINPKEPNM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NPLINPKEPNM_TypeDefinitionIndex = 13851;

struct alignas(4) NPLINPKEPNM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLINPKEPNM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPLINPKEPNM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* JIIJODOMJEP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLINPKEPNM_JIIJODOMJEP_OFFSET))(this);
	}

	::System::String* POKDGGNKLBF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLINPKEPNM_POKDGGNKLBF_OFFSET))(this);
	}

	::System::String* PLJALMGNFHN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLINPKEPNM_PLJALMGNFHN_OFFSET))(this);
	}

	::System::Int32 GEFGBKMEKLJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLINPKEPNM_GEFGBKMEKLJ_OFFSET))(this);
	}

	/*
	static ::NPLINPKEPNM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NPLINPKEPNM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NPLINPKEPNM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLINPKEPNM_NENCLCNECHM_OFFSET))(this);
	}

	/*
	::NPLINPKEPNM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NPLINPKEPNM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPLINPKEPNM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* OEDDDLIEFBI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLINPKEPNM_OEDDDLIEFBI_OFFSET))(this);
	}
};
