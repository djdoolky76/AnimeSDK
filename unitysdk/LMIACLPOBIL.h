#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define LMIACLPOBIL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D529C00)
#define LMIACLPOBIL_ENIGFKCPHCO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LMIACLPOBIL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LMIACLPOBIL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LMIACLPOBIL_GNJEEELFOGD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define LMIACLPOBIL_LMCEODMEPOA_OFFSET UNITYSDK_OFFSET(0x89B770)
#define LMIACLPOBIL_MCKMEFKAOHE_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define LMIACLPOBIL_NEEGLOEADBM_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define LMIACLPOBIL_NPCKIJBPBDF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define LMIACLPOBIL_OIDDFMFCIHG_OFFSET UNITYSDK_OFFSET(0x79B490)
#define LMIACLPOBIL_ONEGGHKEAFD_OFFSET UNITYSDK_OFFSET(0x79B640)
#define LMIACLPOBIL_ONLGJFHALFJ_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LMIACLPOBIL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LMIACLPOBIL_TypeDefinitionIndex = 13187;

struct alignas(4) LMIACLPOBIL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIACLPOBIL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMIACLPOBIL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean LMCEODMEPOA(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + LMIACLPOBIL_LMCEODMEPOA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LMIACLPOBIL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LMIACLPOBIL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LMIACLPOBIL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::LMIACLPOBIL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LMIACLPOBIL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMIACLPOBIL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ENIGFKCPHCO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIACLPOBIL_ENIGFKCPHCO_OFFSET))(this);
	}

	::System::Int32 ONLGJFHALFJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIACLPOBIL_ONLGJFHALFJ_OFFSET))(this);
	}

	::System::Int32 NEEGLOEADBM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIACLPOBIL_NEEGLOEADBM_OFFSET))(this);
	}

	::System::Int32 GNJEEELFOGD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIACLPOBIL_GNJEEELFOGD_OFFSET))(this);
	}

	::System::Int32 MCKMEFKAOHE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIACLPOBIL_MCKMEFKAOHE_OFFSET))(this);
	}

	::System::Int32 ONEGGHKEAFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIACLPOBIL_ONEGGHKEAFD_OFFSET))(this);
	}

	::System::Int32 OIDDFMFCIHG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIACLPOBIL_OIDDFMFCIHG_OFFSET))(this);
	}

	::System::Int32 NPCKIJBPBDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIACLPOBIL_NPCKIJBPBDF_OFFSET))(this);
	}
};
