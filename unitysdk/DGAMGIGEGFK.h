#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DGAMGIGEGFK_AJFPBFPFCDK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DGAMGIGEGFK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B30E60)
#define DGAMGIGEGFK_BMMDHFGGEKL_OFFSET UNITYSDK_OFFSET(0x79B490)
#define DGAMGIGEGFK_EDGKDINICPG_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define DGAMGIGEGFK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DGAMGIGEGFK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DGAMGIGEGFK_GJIDEPLILMF_OFFSET UNITYSDK_OFFSET(0x79F390)
#define DGAMGIGEGFK_HACGKKAMMBK_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define DGAMGIGEGFK_IALJGGDPOOC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DGAMGIGEGFK_INFMDFLDBIK_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define DGAMGIGEGFK_KIICPACNAGH_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define DGAMGIGEGFK_KOOBBHGJKHC_OFFSET UNITYSDK_OFFSET(0x79B560)
#define DGAMGIGEGFK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DGAMGIGEGFK_TypeDefinitionIndex = 14499;

struct alignas(4) DGAMGIGEGFK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGAMGIGEGFK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DGAMGIGEGFK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KOOBBHGJKHC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGAMGIGEGFK_KOOBBHGJKHC_OFFSET))(this);
	}

	::System::Int32 AJFPBFPFCDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGAMGIGEGFK_AJFPBFPFCDK_OFFSET))(this);
	}

	::System::Int32 IALJGGDPOOC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGAMGIGEGFK_IALJGGDPOOC_OFFSET))(this);
	}

	::System::String* GJIDEPLILMF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGAMGIGEGFK_GJIDEPLILMF_OFFSET))(this);
	}

	::System::String* KIICPACNAGH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGAMGIGEGFK_KIICPACNAGH_OFFSET))(this);
	}

	::System::String* HACGKKAMMBK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGAMGIGEGFK_HACGKKAMMBK_OFFSET))(this);
	}

	::System::Int32 BMMDHFGGEKL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGAMGIGEGFK_BMMDHFGGEKL_OFFSET))(this);
	}

	::System::String* INFMDFLDBIK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGAMGIGEGFK_INFMDFLDBIK_OFFSET))(this);
	}

	::System::Boolean EDGKDINICPG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DGAMGIGEGFK_EDGKDINICPG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::DGAMGIGEGFK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DGAMGIGEGFK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DGAMGIGEGFK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DGAMGIGEGFK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DGAMGIGEGFK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DGAMGIGEGFK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
