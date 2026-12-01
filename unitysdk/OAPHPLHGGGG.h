#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OAPHPLHGGGG_AFAECMKAFBG_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define OAPHPLHGGGG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1EB3DEC0)
#define OAPHPLHGGGG_BHGHOMCEGGC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OAPHPLHGGGG_DNIEHAOJOPD_OFFSET UNITYSDK_OFFSET(0x79F990)
#define OAPHPLHGGGG_EKALKAIEBMA_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define OAPHPLHGGGG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OAPHPLHGGGG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OAPHPLHGGGG_GLJHFBHHFFD_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define OAPHPLHGGGG_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OAPHPLHGGGG_KAEMAKNJJPM_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define OAPHPLHGGGG_OIJJLPBECAM_OFFSET UNITYSDK_OFFSET(0x79F390)
#define OAPHPLHGGGG_PDAEHJIKOPK_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define OAPHPLHGGGG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OAPHPLHGGGG_TypeDefinitionIndex = 11169;

struct alignas(4) OAPHPLHGGGG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAPHPLHGGGG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OAPHPLHGGGG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::OAPHPLHGGGG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OAPHPLHGGGG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OAPHPLHGGGG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHGHOMCEGGC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OAPHPLHGGGG_BHGHOMCEGGC_OFFSET))(this);
	}

	::System::Int32 PDAEHJIKOPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OAPHPLHGGGG_PDAEHJIKOPK_OFFSET))(this);
	}

	::System::String* EKALKAIEBMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAPHPLHGGGG_EKALKAIEBMA_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OAPHPLHGGGG_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Boolean KAEMAKNJJPM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OAPHPLHGGGG_KAEMAKNJJPM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* AFAECMKAFBG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAPHPLHGGGG_AFAECMKAFBG_OFFSET))(this);
	}

	::System::Int32 GLJHFBHHFFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OAPHPLHGGGG_GLJHFBHHFFD_OFFSET))(this);
	}

	::System::String* OIJJLPBECAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAPHPLHGGGG_OIJJLPBECAM_OFFSET))(this);
	}

	::System::Int32 DNIEHAOJOPD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OAPHPLHGGGG_DNIEHAOJOPD_OFFSET))(this);
	}

	/*
	static ::OAPHPLHGGGG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OAPHPLHGGGG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OAPHPLHGGGG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
