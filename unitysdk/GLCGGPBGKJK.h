#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GLCGGPBGKJK_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GLCGGPBGKJK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14542B20)
#define GLCGGPBGKJK_BIJBMIJFLKE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define GLCGGPBGKJK_CANNIKMAGFE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define GLCGGPBGKJK_EGLCHEPHMIO_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define GLCGGPBGKJK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GLCGGPBGKJK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GLCGGPBGKJK_KANFKCNGPJB_OFFSET UNITYSDK_OFFSET(0x79F910)
#define GLCGGPBGKJK_NNPMNEDGNJE_OFFSET UNITYSDK_OFFSET(0x79B490)
#define GLCGGPBGKJK_PDKGBMKKJJP_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define GLCGGPBGKJK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GLCGGPBGKJK_TypeDefinitionIndex = 13671;

struct alignas(4) GLCGGPBGKJK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLCGGPBGKJK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GLCGGPBGKJK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* EGLCHEPHMIO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLCGGPBGKJK_EGLCHEPHMIO_OFFSET))(this);
	}

	::System::Int32 BIJBMIJFLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLCGGPBGKJK_BIJBMIJFLKE_OFFSET))(this);
	}

	/*
	::GLCGGPBGKJK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GLCGGPBGKJK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GLCGGPBGKJK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PDKGBMKKJJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLCGGPBGKJK_PDKGBMKKJJP_OFFSET))(this);
	}

	::System::Int32 NNPMNEDGNJE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLCGGPBGKJK_NNPMNEDGNJE_OFFSET))(this);
	}

	::System::String* KANFKCNGPJB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLCGGPBGKJK_KANFKCNGPJB_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLCGGPBGKJK_AFFDDFIPBMK_OFFSET))(this);
	}

	/*
	static ::GLCGGPBGKJK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GLCGGPBGKJK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GLCGGPBGKJK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CANNIKMAGFE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLCGGPBGKJK_CANNIKMAGFE_OFFSET))(this);
	}
};
