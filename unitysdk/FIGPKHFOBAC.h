#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FIGPKHFOBAC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1A6CB110)
#define FIGPKHFOBAC_DPLBKEHOAPJ_OFFSET UNITYSDK_OFFSET(0x79B640)
#define FIGPKHFOBAC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FIGPKHFOBAC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FIGPKHFOBAC_HJCBJPFADFM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FIGPKHFOBAC_HKMLBGFLMLM_OFFSET UNITYSDK_OFFSET(0x79F990)
#define FIGPKHFOBAC_IEMJJMPAFIM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define FIGPKHFOBAC_IKGHAKCMIMF_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define FIGPKHFOBAC_JBNKBKMNHMK_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define FIGPKHFOBAC_KEFMIEOELDK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define FIGPKHFOBAC_NJONIIPLHGD_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define FIGPKHFOBAC_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define FIGPKHFOBAC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FIGPKHFOBAC_TypeDefinitionIndex = 11813;

struct alignas(4) FIGPKHFOBAC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGPKHFOBAC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIGPKHFOBAC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KEFMIEOELDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGPKHFOBAC_KEFMIEOELDK_OFFSET))(this);
	}

	::System::Int32 JBNKBKMNHMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGPKHFOBAC_JBNKBKMNHMK_OFFSET))(this);
	}

	::System::Int32 HJCBJPFADFM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGPKHFOBAC_HJCBJPFADFM_OFFSET))(this);
	}

	/*
	static ::FIGPKHFOBAC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FIGPKHFOBAC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FIGPKHFOBAC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HKMLBGFLMLM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGPKHFOBAC_HKMLBGFLMLM_OFFSET))(this);
	}

	::System::String* IEMJJMPAFIM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGPKHFOBAC_IEMJJMPAFIM_OFFSET))(this);
	}

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGPKHFOBAC_OOEEAAOMMJD_OFFSET))(this);
	}

	/*
	::FIGPKHFOBAC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FIGPKHFOBAC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIGPKHFOBAC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* NJONIIPLHGD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGPKHFOBAC_NJONIIPLHGD_OFFSET))(this);
	}

	::System::String* IKGHAKCMIMF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGPKHFOBAC_IKGHAKCMIMF_OFFSET))(this);
	}

	::System::Int32 DPLBKEHOAPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGPKHFOBAC_DPLBKEHOAPJ_OFFSET))(this);
	}
};
