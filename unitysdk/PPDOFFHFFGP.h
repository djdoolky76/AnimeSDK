#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBEJEDDNLOH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PPDOFFHFFGP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E0E1FA0)
#define PPDOFFHFFGP_BNEHBIBGHBB_OFFSET UNITYSDK_OFFSET(0x7A80C0)
#define PPDOFFHFFGP_CLGMNJHPOFP_OFFSET UNITYSDK_OFFSET(0x80F680)
#define PPDOFFHFFGP_CNNINPEHCDC_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define PPDOFFHFFGP_FIBMCCIFEGJ_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define PPDOFFHFFGP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PPDOFFHFFGP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PPDOFFHFFGP_KDLPAPBLCDO_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PPDOFFHFFGP_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define PPDOFFHFFGP_LDBNHODPNFN_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define PPDOFFHFFGP_MGPDPAJOCFC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PPDOFFHFFGP_MKNDKDKEECC_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define PPDOFFHFFGP_NOMHGOGAODA_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define PPDOFFHFFGP_OGJIGLNLPHN_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define PPDOFFHFFGP_OIMKHKCOGON_OFFSET UNITYSDK_OFFSET(0x79F390)
#define PPDOFFHFFGP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PPDOFFHFFGP_TypeDefinitionIndex = 15433;

struct alignas(4) PPDOFFHFFGP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDOFFHFFGP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPDOFFHFFGP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean BNEHBIBGHBB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PPDOFFHFFGP_BNEHBIBGHBB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean CLGMNJHPOFP(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + PPDOFFHFFGP_CLGMNJHPOFP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::PPDOFFHFFGP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PPDOFFHFFGP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PPDOFFHFFGP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 OGJIGLNLPHN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDOFFHFFGP_OGJIGLNLPHN_OFFSET))(this);
	}

	::System::Int32 CNNINPEHCDC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDOFFHFFGP_CNNINPEHCDC_OFFSET))(this);
	}

	::System::String* LDBNHODPNFN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDOFFHFFGP_LDBNHODPNFN_OFFSET))(this);
	}

	::System::String* OIMKHKCOGON()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDOFFHFFGP_OIMKHKCOGON_OFFSET))(this);
	}

	::System::Int32 FIBMCCIFEGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDOFFHFFGP_FIBMCCIFEGJ_OFFSET))(this);
	}

	::System::Int32 MGPDPAJOCFC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDOFFHFFGP_MGPDPAJOCFC_OFFSET))(this);
	}

	::System::Int32 KDLPAPBLCDO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDOFFHFFGP_KDLPAPBLCDO_OFFSET))(this);
	}

	::System::String* NOMHGOGAODA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDOFFHFFGP_NOMHGOGAODA_OFFSET))(this);
	}

	/*
	::PPDOFFHFFGP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPDOFFHFFGP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPDOFFHFFGP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDOFFHFFGP_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 MKNDKDKEECC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDOFFHFFGP_MKNDKDKEECC_OFFSET))(this);
	}
};
