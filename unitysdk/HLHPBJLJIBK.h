#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBEJEDDNLOH.h"
#include "unitysdk/OGODNEKBCMM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HLHPBJLJIBK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x169432D0)
#define HLHPBJLJIBK_AMMJPGEGMJL_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define HLHPBJLJIBK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HLHPBJLJIBK_CJDAAJJFCBL_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define HLHPBJLJIBK_CMAGIANDLEP_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define HLHPBJLJIBK_DPGLHMDELBJ_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define HLHPBJLJIBK_FHGBJMADHAP_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define HLHPBJLJIBK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HLHPBJLJIBK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HLHPBJLJIBK_HFFJICNPFCO_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define HLHPBJLJIBK_HMLOKFKKEDK_OFFSET UNITYSDK_OFFSET(0x79B560)
#define HLHPBJLJIBK_IIEKCLMAMBP_OFFSET UNITYSDK_OFFSET(0x809C60)
#define HLHPBJLJIBK_JEHLBIKLOBA_OFFSET UNITYSDK_OFFSET(0x809BE0)
#define HLHPBJLJIBK_KLGENPKPLEN_OFFSET UNITYSDK_OFFSET(0x79E9F0)
#define HLHPBJLJIBK_LGLICBAPKLG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define HLHPBJLJIBK_LOIBECPMBKM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HLHPBJLJIBK_OEEAPBHNMDP_OFFSET UNITYSDK_OFFSET(0x7AA3D0)
#define HLHPBJLJIBK_OJDCCHJGIML_OFFSET UNITYSDK_OFFSET(0x797F10)
#define HLHPBJLJIBK_OJEBLNLGCII_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define HLHPBJLJIBK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HLHPBJLJIBK_TypeDefinitionIndex = 15287;

struct alignas(4) HLHPBJLJIBK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHPBJLJIBK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLHPBJLJIBK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HMLOKFKKEDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHPBJLJIBK_HMLOKFKKEDK_OFFSET))(this);
	}

	::System::String* LGLICBAPKLG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHPBJLJIBK_LGLICBAPKLG_OFFSET))(this);
	}

	::System::Int32 LOIBECPMBKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHPBJLJIBK_LOIBECPMBKM_OFFSET))(this);
	}

	::System::Boolean JEHLBIKLOBA(::System::Int32 NGPKCPFNILA, ::OGODNEKBCMM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OGODNEKBCMM&))((::PBYTE)hIl2Cpp + HLHPBJLJIBK_JEHLBIKLOBA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::HLHPBJLJIBK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HLHPBJLJIBK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLHPBJLJIBK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KLGENPKPLEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHPBJLJIBK_KLGENPKPLEN_OFFSET))(this);
	}

	::System::Int32 OEEAPBHNMDP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHPBJLJIBK_OEEAPBHNMDP_OFFSET))(this);
	}

	::System::Int32 CJDAAJJFCBL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHPBJLJIBK_CJDAAJJFCBL_OFFSET))(this);
	}

	::System::Boolean AMMJPGEGMJL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HLHPBJLJIBK_AMMJPGEGMJL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 CMAGIANDLEP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHPBJLJIBK_CMAGIANDLEP_OFFSET))(this);
	}

	::System::Int32 HFFJICNPFCO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHPBJLJIBK_HFFJICNPFCO_OFFSET))(this);
	}

	/*
	static ::HLHPBJLJIBK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HLHPBJLJIBK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HLHPBJLJIBK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean IIEKCLMAMBP(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + HLHPBJLJIBK_IIEKCLMAMBP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHPBJLJIBK_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 DPGLHMDELBJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHPBJLJIBK_DPGLHMDELBJ_OFFSET))(this);
	}

	::System::Boolean FHGBJMADHAP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HLHPBJLJIBK_FHGBJMADHAP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 OJDCCHJGIML()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHPBJLJIBK_OJDCCHJGIML_OFFSET))(this);
	}

	::System::Int32 OJEBLNLGCII()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLHPBJLJIBK_OJEBLNLGCII_OFFSET))(this);
	}
};
