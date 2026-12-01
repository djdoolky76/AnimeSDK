#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PFNDCDAKGLD_AKLACHEIDAD_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PFNDCDAKGLD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E79A280)
#define PFNDCDAKGLD_BLALGLCOFFN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PFNDCDAKGLD_CFEAFNJEBHK_OFFSET UNITYSDK_OFFSET(0x811B10)
#define PFNDCDAKGLD_DIDDFJNLDFE_OFFSET UNITYSDK_OFFSET(0x79E330)
#define PFNDCDAKGLD_EKFHMCNHLMG_OFFSET UNITYSDK_OFFSET(0x79F390)
#define PFNDCDAKGLD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PFNDCDAKGLD_FKMDDNAJKOG_OFFSET UNITYSDK_OFFSET(0x7B92A0)
#define PFNDCDAKGLD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PFNDCDAKGLD_HAONDICECEH_OFFSET UNITYSDK_OFFSET(0x79F270)
#define PFNDCDAKGLD_HCDNGLFCJGM_OFFSET UNITYSDK_OFFSET(0x79F1B0)
#define PFNDCDAKGLD_HHCABPALCAB_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define PFNDCDAKGLD_IJNGFAGKHLK_OFFSET UNITYSDK_OFFSET(0x7A0E20)
#define PFNDCDAKGLD_JJMEKABAFAF_OFFSET UNITYSDK_OFFSET(0x79F990)
#define PFNDCDAKGLD_LALEELHLLLL_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define PFNDCDAKGLD_MHOEPOEMCHH_OFFSET UNITYSDK_OFFSET(0x7A9FF0)
#define PFNDCDAKGLD_NHLNIHPGNOF_OFFSET UNITYSDK_OFFSET(0x7B7820)
#define PFNDCDAKGLD_OIOALAAHLIP_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define PFNDCDAKGLD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PFNDCDAKGLD_TypeDefinitionIndex = 17423;

struct alignas(4) PFNDCDAKGLD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFNDCDAKGLD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFNDCDAKGLD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PFNDCDAKGLD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PFNDCDAKGLD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFNDCDAKGLD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* DIDDFJNLDFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFNDCDAKGLD_DIDDFJNLDFE_OFFSET))(this);
	}

	::System::Boolean NHLNIHPGNOF(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + PFNDCDAKGLD_NHLNIHPGNOF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JJMEKABAFAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFNDCDAKGLD_JJMEKABAFAF_OFFSET))(this);
	}

	/*
	static ::PFNDCDAKGLD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PFNDCDAKGLD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PFNDCDAKGLD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* AKLACHEIDAD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFNDCDAKGLD_AKLACHEIDAD_OFFSET))(this);
	}

	::System::Int32 MHOEPOEMCHH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFNDCDAKGLD_MHOEPOEMCHH_OFFSET))(this);
	}

	::System::String* OIOALAAHLIP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFNDCDAKGLD_OIOALAAHLIP_OFFSET))(this);
	}

	::System::String* HHCABPALCAB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFNDCDAKGLD_HHCABPALCAB_OFFSET))(this);
	}

	::System::Boolean CFEAFNJEBHK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PFNDCDAKGLD_CFEAFNJEBHK_OFFSET))(this);
	}

	::System::String* FKMDDNAJKOG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFNDCDAKGLD_FKMDDNAJKOG_OFFSET))(this);
	}

	::System::Int32 BLALGLCOFFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFNDCDAKGLD_BLALGLCOFFN_OFFSET))(this);
	}

	::System::String* LALEELHLLLL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFNDCDAKGLD_LALEELHLLLL_OFFSET))(this);
	}

	::System::String* EKFHMCNHLMG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFNDCDAKGLD_EKFHMCNHLMG_OFFSET))(this);
	}

	::System::Int32 HAONDICECEH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFNDCDAKGLD_HAONDICECEH_OFFSET))(this);
	}

	::System::Boolean IJNGFAGKHLK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PFNDCDAKGLD_IJNGFAGKHLK_OFFSET))(this);
	}

	::System::Boolean HCDNGLFCJGM(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + PFNDCDAKGLD_HCDNGLFCJGM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
