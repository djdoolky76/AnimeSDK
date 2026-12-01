#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBEJEDDNLOH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DJHMAPJOENG_AFBKAMLAMMH_OFFSET UNITYSDK_OFFSET(0x80F680)
#define DJHMAPJOENG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B33520)
#define DJHMAPJOENG_APMKCDDBJPM_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define DJHMAPJOENG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DJHMAPJOENG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DJHMAPJOENG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DJHMAPJOENG_OEGBDBMPFPK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DJHMAPJOENG_PILODOGGGOB_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define DJHMAPJOENG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DJHMAPJOENG_TypeDefinitionIndex = 12193;

struct alignas(4) DJHMAPJOENG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJHMAPJOENG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJHMAPJOENG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::DJHMAPJOENG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJHMAPJOENG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJHMAPJOENG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* APMKCDDBJPM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJHMAPJOENG_APMKCDDBJPM_OFFSET))(this);
	}

	::System::Int32 OEGBDBMPFPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJHMAPJOENG_OEGBDBMPFPK_OFFSET))(this);
	}

	::System::Int32 PILODOGGGOB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJHMAPJOENG_PILODOGGGOB_OFFSET))(this);
	}

	/*
	static ::DJHMAPJOENG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DJHMAPJOENG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DJHMAPJOENG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean AFBKAMLAMMH(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + DJHMAPJOENG_AFBKAMLAMMH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJHMAPJOENG_BHPEICEOEGE_OFFSET))(this);
	}
};
