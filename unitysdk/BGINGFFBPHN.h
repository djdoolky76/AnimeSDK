#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BGINGFFBPHN_AEFIMCNMMEF_OFFSET UNITYSDK_OFFSET(0x79F730)
#define BGINGFFBPHN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17960600)
#define BGINGFFBPHN_BHIMINKODML_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define BGINGFFBPHN_DKBGJGEOMDG_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define BGINGFFBPHN_ELFJAPLFEFG_OFFSET UNITYSDK_OFFSET(0x79F410)
#define BGINGFFBPHN_ENIGFKCPHCO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BGINGFFBPHN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BGINGFFBPHN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BGINGFFBPHN_HLCLHGBAAGB_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define BGINGFFBPHN_HMOOKCHACHM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define BGINGFFBPHN_IBPEHHDBIEE_OFFSET UNITYSDK_OFFSET(0x796130)
#define BGINGFFBPHN_IHEBLAPHHMP_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define BGINGFFBPHN_MBANEPJBHPJ_OFFSET UNITYSDK_OFFSET(0x79BE10)
#define BGINGFFBPHN_MDJINCJFBLK_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define BGINGFFBPHN_NCPKPMFMNNF_OFFSET UNITYSDK_OFFSET(0x79F390)
#define BGINGFFBPHN_NEABPLJKBOP_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define BGINGFFBPHN_NEICIGGDHKH_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define BGINGFFBPHN_PGNIMFCDECN_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define BGINGFFBPHN_PMLHALPIIKF_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define BGINGFFBPHN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BGINGFFBPHN_TypeDefinitionIndex = 12409;

struct alignas(4) BGINGFFBPHN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGINGFFBPHN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BGINGFFBPHN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ENIGFKCPHCO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGINGFFBPHN_ENIGFKCPHCO_OFFSET))(this);
	}

	::System::String* NCPKPMFMNNF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGINGFFBPHN_NCPKPMFMNNF_OFFSET))(this);
	}

	::System::Int32 HLCLHGBAAGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGINGFFBPHN_HLCLHGBAAGB_OFFSET))(this);
	}

	::System::Boolean MBANEPJBHPJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + BGINGFFBPHN_MBANEPJBHPJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 AEFIMCNMMEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGINGFFBPHN_AEFIMCNMMEF_OFFSET))(this);
	}

	/*
	::BGINGFFBPHN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BGINGFFBPHN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BGINGFFBPHN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* NEABPLJKBOP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGINGFFBPHN_NEABPLJKBOP_OFFSET))(this);
	}

	::System::Int32 MDJINCJFBLK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGINGFFBPHN_MDJINCJFBLK_OFFSET))(this);
	}

	::System::Boolean DKBGJGEOMDG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + BGINGFFBPHN_DKBGJGEOMDG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* IHEBLAPHHMP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGINGFFBPHN_IHEBLAPHHMP_OFFSET))(this);
	}

	::System::String* PMLHALPIIKF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGINGFFBPHN_PMLHALPIIKF_OFFSET))(this);
	}

	::System::String* HMOOKCHACHM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGINGFFBPHN_HMOOKCHACHM_OFFSET))(this);
	}

	::System::String* ELFJAPLFEFG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGINGFFBPHN_ELFJAPLFEFG_OFFSET))(this);
	}

	::System::String* BHIMINKODML()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGINGFFBPHN_BHIMINKODML_OFFSET))(this);
	}

	::System::Int32 PGNIMFCDECN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGINGFFBPHN_PGNIMFCDECN_OFFSET))(this);
	}

	::System::Int32 IBPEHHDBIEE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGINGFFBPHN_IBPEHHDBIEE_OFFSET))(this);
	}

	/*
	static ::BGINGFFBPHN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BGINGFFBPHN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BGINGFFBPHN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* NEICIGGDHKH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGINGFFBPHN_NEICIGGDHKH_OFFSET))(this);
	}
};
