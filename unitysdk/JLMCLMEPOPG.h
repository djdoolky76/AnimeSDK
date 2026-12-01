#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBEJEDDNLOH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JLMCLMEPOPG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C48DB0)
#define JLMCLMEPOPG_BINCIGIDDBI_OFFSET UNITYSDK_OFFSET(0x79C2A0)
#define JLMCLMEPOPG_CCIFGOMFDNA_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JLMCLMEPOPG_CNDMOLBNOKC_OFFSET UNITYSDK_OFFSET(0x79F410)
#define JLMCLMEPOPG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JLMCLMEPOPG_FKKPIODOGKP_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define JLMCLMEPOPG_FMMKEAFOEHE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JLMCLMEPOPG_GBPNDGDELDC_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define JLMCLMEPOPG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JLMCLMEPOPG_GLMBNALIFKI_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define JLMCLMEPOPG_HDICNPBKGAA_OFFSET UNITYSDK_OFFSET(0x7D62A0)
#define JLMCLMEPOPG_IELEGHCNMAD_OFFSET UNITYSDK_OFFSET(0x79F730)
#define JLMCLMEPOPG_PEODFBCDHFE_OFFSET UNITYSDK_OFFSET(0x79BD90)
#define JLMCLMEPOPG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JLMCLMEPOPG_TypeDefinitionIndex = 16206;

struct alignas(4) JLMCLMEPOPG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMCLMEPOPG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLMCLMEPOPG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* FKKPIODOGKP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMCLMEPOPG_FKKPIODOGKP_OFFSET))(this);
	}

	::System::Int32 IELEGHCNMAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMCLMEPOPG_IELEGHCNMAD_OFFSET))(this);
	}

	::System::Boolean PEODFBCDHFE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JLMCLMEPOPG_PEODFBCDHFE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean HDICNPBKGAA(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + JLMCLMEPOPG_HDICNPBKGAA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BINCIGIDDBI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMCLMEPOPG_BINCIGIDDBI_OFFSET))(this);
	}

	::System::Int32 GBPNDGDELDC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMCLMEPOPG_GBPNDGDELDC_OFFSET))(this);
	}

	/*
	::JLMCLMEPOPG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JLMCLMEPOPG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLMCLMEPOPG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JLMCLMEPOPG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JLMCLMEPOPG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JLMCLMEPOPG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CCIFGOMFDNA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMCLMEPOPG_CCIFGOMFDNA_OFFSET))(this);
	}

	::System::Int32 GLMBNALIFKI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMCLMEPOPG_GLMBNALIFKI_OFFSET))(this);
	}

	::System::String* CNDMOLBNOKC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMCLMEPOPG_CNDMOLBNOKC_OFFSET))(this);
	}

	::System::Int32 FMMKEAFOEHE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMCLMEPOPG_FMMKEAFOEHE_OFFSET))(this);
	}
};
