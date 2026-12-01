#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LOLCGNFGFDC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1AB5F0E0)
#define LOLCGNFGFDC_BAMNIADNCEH_OFFSET UNITYSDK_OFFSET(0x79F990)
#define LOLCGNFGFDC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LOLCGNFGFDC_DDDBLDBLMPJ_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define LOLCGNFGFDC_FBKPPPPOEEF_OFFSET UNITYSDK_OFFSET(0x79B490)
#define LOLCGNFGFDC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LOLCGNFGFDC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LOLCGNFGFDC_GPGDHFKDHME_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define LOLCGNFGFDC_JBLAAFNAJOJ_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define LOLCGNFGFDC_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x79F390)
#define LOLCGNFGFDC_MFAHLFACGAK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define LOLCGNFGFDC_NELMNDIBEEI_OFFSET UNITYSDK_OFFSET(0x796130)
#define LOLCGNFGFDC_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LOLCGNFGFDC_PGBCEGKIMMN_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define LOLCGNFGFDC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LOLCGNFGFDC_TypeDefinitionIndex = 11910;

struct alignas(4) LOLCGNFGFDC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLCGNFGFDC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOLCGNFGFDC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NELMNDIBEEI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLCGNFGFDC_NELMNDIBEEI_OFFSET))(this);
	}

	::System::Int32 DDDBLDBLMPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLCGNFGFDC_DDDBLDBLMPJ_OFFSET))(this);
	}

	::System::Int32 FBKPPPPOEEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLCGNFGFDC_FBKPPPPOEEF_OFFSET))(this);
	}

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLCGNFGFDC_JEPCAOIJNHG_OFFSET))(this);
	}

	/*
	::LOLCGNFGFDC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LOLCGNFGFDC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOLCGNFGFDC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LOLCGNFGFDC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LOLCGNFGFDC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LOLCGNFGFDC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PGBCEGKIMMN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLCGNFGFDC_PGBCEGKIMMN_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLCGNFGFDC_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLCGNFGFDC_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 JBLAAFNAJOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLCGNFGFDC_JBLAAFNAJOJ_OFFSET))(this);
	}

	::System::Int32 BAMNIADNCEH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLCGNFGFDC_BAMNIADNCEH_OFFSET))(this);
	}

	::System::Int32 GPGDHFKDHME()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLCGNFGFDC_GPGDHFKDHME_OFFSET))(this);
	}

	::System::Int32 MFAHLFACGAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLCGNFGFDC_MFAHLFACGAK_OFFSET))(this);
	}
};
