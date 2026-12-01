#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JMIDKPHENLE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1824E150)
#define JMIDKPHENLE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JMIDKPHENLE_BIJNBCPOHGA_OFFSET UNITYSDK_OFFSET(0x79C060)
#define JMIDKPHENLE_CFANPKHJBBE_OFFSET UNITYSDK_OFFSET(0x79F270)
#define JMIDKPHENLE_DADOGBIDMMO_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JMIDKPHENLE_DMEDAPGLHBK_OFFSET UNITYSDK_OFFSET(0x79F2D0)
#define JMIDKPHENLE_DPBCMOKBHMN_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JMIDKPHENLE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JMIDKPHENLE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JMIDKPHENLE_GOLFJDPBBHM_OFFSET UNITYSDK_OFFSET(0x822C70)
#define JMIDKPHENLE_JEFKBAIDPHJ_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define JMIDKPHENLE_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define JMIDKPHENLE_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JMIDKPHENLE_OFEFAALPPLJ_OFFSET UNITYSDK_OFFSET(0x79F1B0)
#define JMIDKPHENLE_OPLEKJHANMB_OFFSET UNITYSDK_OFFSET(0x7A7560)
#define JMIDKPHENLE_PIMEIBOHFCL_OFFSET UNITYSDK_OFFSET(0x79F910)
#define JMIDKPHENLE_PNKEPLEEIHP_OFFSET UNITYSDK_OFFSET(0x79F990)
#define JMIDKPHENLE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JMIDKPHENLE_TypeDefinitionIndex = 12165;

struct alignas(4) JMIDKPHENLE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMIDKPHENLE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMIDKPHENLE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JMIDKPHENLE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JMIDKPHENLE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMIDKPHENLE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JMIDKPHENLE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JMIDKPHENLE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JMIDKPHENLE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PNKEPLEEIHP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMIDKPHENLE_PNKEPLEEIHP_OFFSET))(this);
	}

	::System::Boolean OFEFAALPPLJ(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + JMIDKPHENLE_OFEFAALPPLJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean GOLFJDPBBHM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JMIDKPHENLE_GOLFJDPBBHM_OFFSET))(this);
	}

	::System::Int32 DADOGBIDMMO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMIDKPHENLE_DADOGBIDMMO_OFFSET))(this);
	}

	::System::String* PIMEIBOHFCL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMIDKPHENLE_PIMEIBOHFCL_OFFSET))(this);
	}

	::System::Int32 DPBCMOKBHMN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMIDKPHENLE_DPBCMOKBHMN_OFFSET))(this);
	}

	::System::Boolean DMEDAPGLHBK(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + JMIDKPHENLE_DMEDAPGLHBK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean OPLEKJHANMB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JMIDKPHENLE_OPLEKJHANMB_OFFSET))(this);
	}

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMIDKPHENLE_JEPCAOIJNHG_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMIDKPHENLE_NENCLCNECHM_OFFSET))(this);
	}

	::System::Int32 BIJNBCPOHGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMIDKPHENLE_BIJNBCPOHGA_OFFSET))(this);
	}

	::System::Int32 CFANPKHJBBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMIDKPHENLE_CFANPKHJBBE_OFFSET))(this);
	}

	::System::String* JEFKBAIDPHJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMIDKPHENLE_JEFKBAIDPHJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMIDKPHENLE_BHPEICEOEGE_OFFSET))(this);
	}
};
