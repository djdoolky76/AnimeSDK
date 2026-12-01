#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PCPEMLKOOKM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1DA2A4E0)
#define PCPEMLKOOKM_DGOJKLPMKMB_OFFSET UNITYSDK_OFFSET(0x7A96D0)
#define PCPEMLKOOKM_DMDHDINLLGM_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define PCPEMLKOOKM_EFKBPPOLNEJ_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define PCPEMLKOOKM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PCPEMLKOOKM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PCPEMLKOOKM_GFDPBBGIMBH_OFFSET UNITYSDK_OFFSET(0x79BE10)
#define PCPEMLKOOKM_HFEPOICMAHJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PCPEMLKOOKM_HPNBIBDKNCM_OFFSET UNITYSDK_OFFSET(0x7A81E0)
#define PCPEMLKOOKM_INHJONDOKLD_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define PCPEMLKOOKM_MEMPCHNFLPN_OFFSET UNITYSDK_OFFSET(0x7A8E00)
#define PCPEMLKOOKM_MGJCPLNNGBC_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define PCPEMLKOOKM_PKBHBHMEIDJ_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define PCPEMLKOOKM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PCPEMLKOOKM_TypeDefinitionIndex = 13991;

struct alignas(4) PCPEMLKOOKM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPEMLKOOKM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCPEMLKOOKM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HFEPOICMAHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPEMLKOOKM_HFEPOICMAHJ_OFFSET))(this);
	}

	/*
	static ::PCPEMLKOOKM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PCPEMLKOOKM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PCPEMLKOOKM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean GFDPBBGIMBH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PCPEMLKOOKM_GFDPBBGIMBH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 DMDHDINLLGM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPEMLKOOKM_DMDHDINLLGM_OFFSET))(this);
	}

	/*
	::PCPEMLKOOKM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PCPEMLKOOKM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCPEMLKOOKM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean DGOJKLPMKMB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PCPEMLKOOKM_DGOJKLPMKMB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 INHJONDOKLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPEMLKOOKM_INHJONDOKLD_OFFSET))(this);
	}

	::System::Int32 EFKBPPOLNEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPEMLKOOKM_EFKBPPOLNEJ_OFFSET))(this);
	}

	::System::Int32 MGJCPLNNGBC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPEMLKOOKM_MGJCPLNNGBC_OFFSET))(this);
	}

	::System::Int32 PKBHBHMEIDJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPEMLKOOKM_PKBHBHMEIDJ_OFFSET))(this);
	}

	::System::Boolean HPNBIBDKNCM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PCPEMLKOOKM_HPNBIBDKNCM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean MEMPCHNFLPN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PCPEMLKOOKM_MEMPCHNFLPN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
