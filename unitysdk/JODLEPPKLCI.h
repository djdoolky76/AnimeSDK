#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JODLEPPKLCI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JODLEPPKLCI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JODLEPPKLCI_FKLMADKPELE_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define JODLEPPKLCI_FKLOCPEFEGD_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define JODLEPPKLCI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JODLEPPKLCI_IEPFHJCNLHO_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define JODLEPPKLCI_LHPIDGHGLLK_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define JODLEPPKLCI_LKPKJCJHEIL_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JODLEPPKLCI_MMBPGOPGNAP_OFFSET UNITYSDK_OFFSET(0x79F990)
#define JODLEPPKLCI_OENGCGHIHEM_OFFSET UNITYSDK_OFFSET(0x79BE10)
#define JODLEPPKLCI_OHLPLMFEIBP_OFFSET UNITYSDK_OFFSET(0x7A8E00)
#define JODLEPPKLCI_OPDEGGBCAEB_OFFSET UNITYSDK_OFFSET(0x7A81E0)
#define JODLEPPKLCI_PBGJEFGBKGI_OFFSET UNITYSDK_OFFSET(0x79B640)
#define JODLEPPKLCI_PKMMBKEJCHM_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define JODLEPPKLCI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JODLEPPKLCI_TypeDefinitionIndex = 12716;

struct alignas(4) JODLEPPKLCI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JODLEPPKLCI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JODLEPPKLCI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MMBPGOPGNAP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JODLEPPKLCI_MMBPGOPGNAP_OFFSET))(this);
	}

	::System::Int32 PKMMBKEJCHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JODLEPPKLCI_PKMMBKEJCHM_OFFSET))(this);
	}

	::System::Boolean OHLPLMFEIBP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JODLEPPKLCI_OHLPLMFEIBP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 FKLMADKPELE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JODLEPPKLCI_FKLMADKPELE_OFFSET))(this);
	}

	::System::Boolean OPDEGGBCAEB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JODLEPPKLCI_OPDEGGBCAEB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 PBGJEFGBKGI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JODLEPPKLCI_PBGJEFGBKGI_OFFSET))(this);
	}

	::System::Int32 LHPIDGHGLLK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JODLEPPKLCI_LHPIDGHGLLK_OFFSET))(this);
	}

	::System::Int32 LKPKJCJHEIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JODLEPPKLCI_LKPKJCJHEIL_OFFSET))(this);
	}

	::System::Boolean OENGCGHIHEM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JODLEPPKLCI_OENGCGHIHEM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::JODLEPPKLCI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JODLEPPKLCI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JODLEPPKLCI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 FKLOCPEFEGD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JODLEPPKLCI_FKLOCPEFEGD_OFFSET))(this);
	}

	::System::Int32 IEPFHJCNLHO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JODLEPPKLCI_IEPFHJCNLHO_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JODLEPPKLCI_BHPEICEOEGE_OFFSET))(this);
	}
};
