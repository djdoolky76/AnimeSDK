#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define APCLMMDLCOM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17F762F0)
#define APCLMMDLCOM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define APCLMMDLCOM_FFPAGOLBHPN_OFFSET UNITYSDK_OFFSET(0x79FDC0)
#define APCLMMDLCOM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define APCLMMDLCOM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define APCLMMDLCOM_HOEMBFNEJLH_OFFSET UNITYSDK_OFFSET(0x79B690)
#define APCLMMDLCOM_IEPFHJCNLHO_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define APCLMMDLCOM_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define APCLMMDLCOM_OPDEGGBCAEB_OFFSET UNITYSDK_OFFSET(0x7A80C0)
#define APCLMMDLCOM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int APCLMMDLCOM_TypeDefinitionIndex = 17722;

struct alignas(4) APCLMMDLCOM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + APCLMMDLCOM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APCLMMDLCOM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 IEPFHJCNLHO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APCLMMDLCOM_IEPFHJCNLHO_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APCLMMDLCOM_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::APCLMMDLCOM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::APCLMMDLCOM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + APCLMMDLCOM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::APCLMMDLCOM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::APCLMMDLCOM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + APCLMMDLCOM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean FFPAGOLBHPN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APCLMMDLCOM_FFPAGOLBHPN_OFFSET))(this);
	}

	::System::Boolean OPDEGGBCAEB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + APCLMMDLCOM_OPDEGGBCAEB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APCLMMDLCOM_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean HOEMBFNEJLH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + APCLMMDLCOM_HOEMBFNEJLH_OFFSET))(this);
	}
};
