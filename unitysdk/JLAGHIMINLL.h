#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JLAGHIMINLL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C47BE0)
#define JLAGHIMINLL_DKOPHHPFFOK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JLAGHIMINLL_FBOFDPNOBDI_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define JLAGHIMINLL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JLAGHIMINLL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JLAGHIMINLL_HACEINBACFM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define JLAGHIMINLL_ILDFIDFFHAO_OFFSET UNITYSDK_OFFSET(0x79F910)
#define JLAGHIMINLL_JLNAEIKIJBJ_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define JLAGHIMINLL_OKJIHPCDEIK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JLAGHIMINLL_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x796130)
#define JLAGHIMINLL_PIHKALICLOJ_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define JLAGHIMINLL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JLAGHIMINLL_TypeDefinitionIndex = 12632;

struct alignas(4) JLAGHIMINLL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLAGHIMINLL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLAGHIMINLL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLAGHIMINLL_OOEEAAOMMJD_OFFSET))(this);
	}

	/*
	::JLAGHIMINLL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JLAGHIMINLL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLAGHIMINLL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DKOPHHPFFOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLAGHIMINLL_DKOPHHPFFOK_OFFSET))(this);
	}

	/*
	static ::JLAGHIMINLL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JLAGHIMINLL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JLAGHIMINLL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* HACEINBACFM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLAGHIMINLL_HACEINBACFM_OFFSET))(this);
	}

	::System::String* JLNAEIKIJBJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLAGHIMINLL_JLNAEIKIJBJ_OFFSET))(this);
	}

	::System::Int32 PIHKALICLOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLAGHIMINLL_PIHKALICLOJ_OFFSET))(this);
	}

	::System::String* FBOFDPNOBDI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLAGHIMINLL_FBOFDPNOBDI_OFFSET))(this);
	}

	::System::String* ILDFIDFFHAO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLAGHIMINLL_ILDFIDFFHAO_OFFSET))(this);
	}

	::System::Int32 OKJIHPCDEIK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLAGHIMINLL_OKJIHPCDEIK_OFFSET))(this);
	}
};
