#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBEJEDDNLOH.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }

#define KIEDBLPPDII_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x145777D0)
#define KIEDBLPPDII_CFMPIMILJFB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KIEDBLPPDII_CJFLMLGGHGH_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define KIEDBLPPDII_ELMGKCMLMCO_OFFSET UNITYSDK_OFFSET(0x7A9920)
#define KIEDBLPPDII_ENKAALLHNEC_OFFSET UNITYSDK_OFFSET(0x79B490)
#define KIEDBLPPDII_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KIEDBLPPDII_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KIEDBLPPDII_JFJIEMMHCEK_OFFSET UNITYSDK_OFFSET(0x7A98C0)
#define KIEDBLPPDII_LAFDOKFKCFN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KIEDBLPPDII___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KIEDBLPPDII_TypeDefinitionIndex = 10849;

struct alignas(4) KIEDBLPPDII
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIEDBLPPDII_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIEDBLPPDII___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KIEDBLPPDII AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KIEDBLPPDII(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KIEDBLPPDII_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CFMPIMILJFB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIEDBLPPDII_CFMPIMILJFB_OFFSET))(this);
	}

	::System::Int32 ENKAALLHNEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIEDBLPPDII_ENKAALLHNEC_OFFSET))(this);
	}

	::System::Int32 LAFDOKFKCFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIEDBLPPDII_LAFDOKFKCFN_OFFSET))(this);
	}

	::System::Int32 CJFLMLGGHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIEDBLPPDII_CJFLMLGGHGH_OFFSET))(this);
	}

	::System::Nullable_1<::MBEJEDDNLOH> JFJIEMMHCEK()
	{
		return ((::System::Nullable_1<::MBEJEDDNLOH>(*)(::PVOID))((::PBYTE)hIl2Cpp + KIEDBLPPDII_JFJIEMMHCEK_OFFSET))(this);
	}

	::System::Boolean ELMGKCMLMCO(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + KIEDBLPPDII_ELMGKCMLMCO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::KIEDBLPPDII FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KIEDBLPPDII(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIEDBLPPDII_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
