#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BFMGGBLIIJL_ACJLCNAKEPE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define BFMGGBLIIJL_AFBEMGGHIFB_OFFSET UNITYSDK_OFFSET(0x7AADC0)
#define BFMGGBLIIJL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17F7A8E0)
#define BFMGGBLIIJL_ANKNOLMMHIL_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define BFMGGBLIIJL_AOFEIPFPPJF_OFFSET UNITYSDK_OFFSET(0x7A1EC0)
#define BFMGGBLIIJL_CACJLCHEKGJ_OFFSET UNITYSDK_OFFSET(0x7A75D0)
#define BFMGGBLIIJL_CLBGCHNECFO_OFFSET UNITYSDK_OFFSET(0x79F390)
#define BFMGGBLIIJL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BFMGGBLIIJL_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BFMGGBLIIJL_GDBAEPLLIGE_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define BFMGGBLIIJL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BFMGGBLIIJL_GFECFHHBPMP_OFFSET UNITYSDK_OFFSET(0x79F990)
#define BFMGGBLIIJL_GOLDPABELMM_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define BFMGGBLIIJL_HJGJAMOGOHE_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define BFMGGBLIIJL_KFDINKFBNKP_OFFSET UNITYSDK_OFFSET(0x796130)
#define BFMGGBLIIJL_LBKNCLDHHPC_OFFSET UNITYSDK_OFFSET(0x79B640)
#define BFMGGBLIIJL_LECJDCNDNJB_OFFSET UNITYSDK_OFFSET(0x79F730)
#define BFMGGBLIIJL_MIIIODLLEAA_OFFSET UNITYSDK_OFFSET(0x79BE10)
#define BFMGGBLIIJL_MMHNMNGMCAC_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define BFMGGBLIIJL_NCNDAKELAKL_OFFSET UNITYSDK_OFFSET(0x7AB100)
#define BFMGGBLIIJL_NHMAHJCFBNC_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define BFMGGBLIIJL_PLKEMNKLGED_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define BFMGGBLIIJL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BFMGGBLIIJL_TypeDefinitionIndex = 17252;

struct alignas(4) BFMGGBLIIJL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMGGBLIIJL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFMGGBLIIJL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean MIIIODLLEAA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + BFMGGBLIIJL_MIIIODLLEAA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 KFDINKFBNKP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMGGBLIIJL_KFDINKFBNKP_OFFSET))(this);
	}

	::System::Boolean CACJLCHEKGJ(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + BFMGGBLIIJL_CACJLCHEKGJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 LECJDCNDNJB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMGGBLIIJL_LECJDCNDNJB_OFFSET))(this);
	}

	::System::Int32 GOLDPABELMM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMGGBLIIJL_GOLDPABELMM_OFFSET))(this);
	}

	::System::Int32 MMHNMNGMCAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMGGBLIIJL_MMHNMNGMCAC_OFFSET))(this);
	}

	::System::String* GDBAEPLLIGE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMGGBLIIJL_GDBAEPLLIGE_OFFSET))(this);
	}

	::System::Int32 GFECFHHBPMP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMGGBLIIJL_GFECFHHBPMP_OFFSET))(this);
	}

	/*
	::BFMGGBLIIJL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BFMGGBLIIJL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFMGGBLIIJL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ANKNOLMMHIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMGGBLIIJL_ANKNOLMMHIL_OFFSET))(this);
	}

	::System::Int32 LBKNCLDHHPC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMGGBLIIJL_LBKNCLDHHPC_OFFSET))(this);
	}

	::System::Boolean AOFEIPFPPJF(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + BFMGGBLIIJL_AOFEIPFPPJF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NHMAHJCFBNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMGGBLIIJL_NHMAHJCFBNC_OFFSET))(this);
	}

	::System::Int32 ACJLCNAKEPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMGGBLIIJL_ACJLCNAKEPE_OFFSET))(this);
	}

	::System::Int32 HJGJAMOGOHE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMGGBLIIJL_HJGJAMOGOHE_OFFSET))(this);
	}

	::System::String* CLBGCHNECFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMGGBLIIJL_CLBGCHNECFO_OFFSET))(this);
	}

	::System::Single NCNDAKELAKL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMGGBLIIJL_NCNDAKELAKL_OFFSET))(this);
	}

	::System::Int32 PLKEMNKLGED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMGGBLIIJL_PLKEMNKLGED_OFFSET))(this);
	}

	/*
	static ::BFMGGBLIIJL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BFMGGBLIIJL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BFMGGBLIIJL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean AFBEMGGHIFB(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + BFMGGBLIIJL_AFBEMGGHIFB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMGGBLIIJL_GCMLPAGIIPE_OFFSET))(this);
	}
};
