#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AMPEHOKDEBL_ACEKEBFEDIL_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define AMPEHOKDEBL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x15338240)
#define AMPEHOKDEBL_BEKFAMLOFJA_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define AMPEHOKDEBL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AMPEHOKDEBL_CJMEEFDOMKL_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define AMPEHOKDEBL_DPPKCIEOIGB_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define AMPEHOKDEBL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AMPEHOKDEBL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AMPEHOKDEBL_GJHECFJIIKG_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define AMPEHOKDEBL_GKIACECNNCC_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define AMPEHOKDEBL_JOPBPNMACFJ_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define AMPEHOKDEBL_KCBKFBBBAFD_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define AMPEHOKDEBL_NPDBPFDNENM_OFFSET UNITYSDK_OFFSET(0x7D60D0)
#define AMPEHOKDEBL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AMPEHOKDEBL_TypeDefinitionIndex = 16415;

struct alignas(4) AMPEHOKDEBL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPEHOKDEBL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMPEHOKDEBL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::AMPEHOKDEBL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AMPEHOKDEBL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMPEHOKDEBL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean GKIACECNNCC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AMPEHOKDEBL_GKIACECNNCC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ACEKEBFEDIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPEHOKDEBL_ACEKEBFEDIL_OFFSET))(this);
	}

	::System::Single NPDBPFDNENM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPEHOKDEBL_NPDBPFDNENM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPEHOKDEBL_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* GJHECFJIIKG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPEHOKDEBL_GJHECFJIIKG_OFFSET))(this);
	}

	::System::String* JOPBPNMACFJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPEHOKDEBL_JOPBPNMACFJ_OFFSET))(this);
	}

	::System::Int32 BEKFAMLOFJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPEHOKDEBL_BEKFAMLOFJA_OFFSET))(this);
	}

	::System::Int32 DPPKCIEOIGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPEHOKDEBL_DPPKCIEOIGB_OFFSET))(this);
	}

	::System::String* CJMEEFDOMKL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPEHOKDEBL_CJMEEFDOMKL_OFFSET))(this);
	}

	::System::String* KCBKFBBBAFD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPEHOKDEBL_KCBKFBBBAFD_OFFSET))(this);
	}

	/*
	static ::AMPEHOKDEBL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AMPEHOKDEBL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AMPEHOKDEBL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
