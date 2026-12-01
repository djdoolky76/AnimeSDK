#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DKBCLCMHNFM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x15296E70)
#define DKBCLCMHNFM_AMDJPJOJDNN_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define DKBCLCMHNFM_BKFENKIAIEH_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define DKBCLCMHNFM_EAMHKMJMGNG_OFFSET UNITYSDK_OFFSET(0x79F910)
#define DKBCLCMHNFM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DKBCLCMHNFM_FONAKHGHJJK_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define DKBCLCMHNFM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DKBCLCMHNFM_GFICAIPLANK_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define DKBCLCMHNFM_HAOLNPHAPPP_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define DKBCLCMHNFM_JAHDBBHHKGF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DKBCLCMHNFM_MILCOJIEKFP_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define DKBCLCMHNFM_NBAAILIMDOH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DKBCLCMHNFM_OKEIPFCILKJ_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define DKBCLCMHNFM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DKBCLCMHNFM_TypeDefinitionIndex = 13373;

struct alignas(4) DKBCLCMHNFM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKBCLCMHNFM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKBCLCMHNFM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* BKFENKIAIEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKBCLCMHNFM_BKFENKIAIEH_OFFSET))(this);
	}

	/*
	static ::DKBCLCMHNFM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 NKEFCNKHNEE, ::System::Int32 BLHHDILFILH, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DKBCLCMHNFM(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DKBCLCMHNFM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, NKEFCNKHNEE, BLHHDILFILH, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 NBAAILIMDOH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKBCLCMHNFM_NBAAILIMDOH_OFFSET))(this);
	}

	::System::String* FONAKHGHJJK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKBCLCMHNFM_FONAKHGHJJK_OFFSET))(this);
	}

	::System::Int32 MILCOJIEKFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKBCLCMHNFM_MILCOJIEKFP_OFFSET))(this);
	}

	::System::Boolean AMDJPJOJDNN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DKBCLCMHNFM_AMDJPJOJDNN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean GFICAIPLANK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DKBCLCMHNFM_GFICAIPLANK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* EAMHKMJMGNG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKBCLCMHNFM_EAMHKMJMGNG_OFFSET))(this);
	}

	::System::Int32 JAHDBBHHKGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKBCLCMHNFM_JAHDBBHHKGF_OFFSET))(this);
	}

	::System::String* OKEIPFCILKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKBCLCMHNFM_OKEIPFCILKJ_OFFSET))(this);
	}

	/*
	::DKBCLCMHNFM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DKBCLCMHNFM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKBCLCMHNFM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HAOLNPHAPPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKBCLCMHNFM_HAOLNPHAPPP_OFFSET))(this);
	}
};
