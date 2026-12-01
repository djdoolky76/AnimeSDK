#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GENDKIPNEPM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17422750)
#define GENDKIPNEPM_BCFIGJAGODA_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define GENDKIPNEPM_BPKHMPFEOIC_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define GENDKIPNEPM_DGKLKGGDIHO_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define GENDKIPNEPM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GENDKIPNEPM_FKGNDOHHGLL_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define GENDKIPNEPM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GENDKIPNEPM_KILOJFFFODL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GENDKIPNEPM_PBDBIIMAHAI_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define GENDKIPNEPM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GENDKIPNEPM_TypeDefinitionIndex = 11450;

struct alignas(4) GENDKIPNEPM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GENDKIPNEPM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GENDKIPNEPM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* BPKHMPFEOIC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GENDKIPNEPM_BPKHMPFEOIC_OFFSET))(this);
	}

	::System::Int32 KILOJFFFODL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GENDKIPNEPM_KILOJFFFODL_OFFSET))(this);
	}

	::System::String* PBDBIIMAHAI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GENDKIPNEPM_PBDBIIMAHAI_OFFSET))(this);
	}

	::System::Int32 BCFIGJAGODA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GENDKIPNEPM_BCFIGJAGODA_OFFSET))(this);
	}

	::System::Int32 DGKLKGGDIHO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GENDKIPNEPM_DGKLKGGDIHO_OFFSET))(this);
	}

	/*
	::GENDKIPNEPM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GENDKIPNEPM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GENDKIPNEPM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean FKGNDOHHGLL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GENDKIPNEPM_FKGNDOHHGLL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GENDKIPNEPM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GENDKIPNEPM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GENDKIPNEPM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
