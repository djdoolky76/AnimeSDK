#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define HLFFKNGHPCH_AGCHNKOGODF_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define HLFFKNGHPCH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x188FC6D0)
#define HLFFKNGHPCH_BPOGOLLCFDI_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define HLFFKNGHPCH_DOLHIIAMONM_OFFSET UNITYSDK_OFFSET(0x79F990)
#define HLFFKNGHPCH_FHEJCBNLDFO_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define HLFFKNGHPCH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HLFFKNGHPCH_FOGAPFJHFKN_OFFSET UNITYSDK_OFFSET(0x7E27B0)
#define HLFFKNGHPCH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HLFFKNGHPCH_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HLFFKNGHPCH_LIEMHMJPEAP_OFFSET UNITYSDK_OFFSET(0x7A9A10)
#define HLFFKNGHPCH_MKLLMNNCGEF_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define HLFFKNGHPCH_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x79B640)
#define HLFFKNGHPCH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HLFFKNGHPCH_TypeDefinitionIndex = 12422;

struct alignas(4) HLFFKNGHPCH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLFFKNGHPCH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLFFKNGHPCH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BPOGOLLCFDI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLFFKNGHPCH_BPOGOLLCFDI_OFFSET))(this);
	}

	::System::Boolean AGCHNKOGODF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HLFFKNGHPCH_AGCHNKOGODF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 DOLHIIAMONM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLFFKNGHPCH_DOLHIIAMONM_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLFFKNGHPCH_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Boolean FOGAPFJHFKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HLFFKNGHPCH_FOGAPFJHFKN_OFFSET))(this);
	}

	/*
	static ::HLFFKNGHPCH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HLFFKNGHPCH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HLFFKNGHPCH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean LIEMHMJPEAP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HLFFKNGHPCH_LIEMHMJPEAP_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLFFKNGHPCH_NENCLCNECHM_OFFSET))(this);
	}

	::System::Boolean FHEJCBNLDFO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HLFFKNGHPCH_FHEJCBNLDFO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::HLFFKNGHPCH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HLFFKNGHPCH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLFFKNGHPCH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MKLLMNNCGEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLFFKNGHPCH_MKLLMNNCGEF_OFFSET))(this);
	}
};
