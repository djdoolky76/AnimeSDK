#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ECMOKCCCFHP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16DDC200)
#define ECMOKCCCFHP_CNHADHNMHHC_OFFSET UNITYSDK_OFFSET(0x79F910)
#define ECMOKCCCFHP_DAGEEPJBOFC_OFFSET UNITYSDK_OFFSET(0x79F730)
#define ECMOKCCCFHP_DEELKCJCIAO_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define ECMOKCCCFHP_DJFNFCDAFJP_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define ECMOKCCCFHP_ELHMHLCLDNB_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define ECMOKCCCFHP_ENPIJONHNIN_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define ECMOKCCCFHP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ECMOKCCCFHP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ECMOKCCCFHP_GJBHPOEKDOD_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define ECMOKCCCFHP_GPEBLECEFGP_OFFSET UNITYSDK_OFFSET(0x7A7F40)
#define ECMOKCCCFHP_HFJJMLNGHBP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ECMOKCCCFHP_IBLIIDJHPCK_OFFSET UNITYSDK_OFFSET(0x79F390)
#define ECMOKCCCFHP_JKIGFEFFLPJ_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define ECMOKCCCFHP_MADNPMIPDBD_OFFSET UNITYSDK_OFFSET(0x79C140)
#define ECMOKCCCFHP_MHHKFJJFAME_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define ECMOKCCCFHP_OHDOCDMHMOC_OFFSET UNITYSDK_OFFSET(0x816B70)
#define ECMOKCCCFHP_PMJLDIHELHN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ECMOKCCCFHP_POLMCNCNHIE_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define ECMOKCCCFHP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ECMOKCCCFHP_TypeDefinitionIndex = 10031;

struct alignas(4) ECMOKCCCFHP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMOKCCCFHP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ECMOKCCCFHP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean ELHMHLCLDNB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ECMOKCCCFHP_ELHMHLCLDNB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ENPIJONHNIN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMOKCCCFHP_ENPIJONHNIN_OFFSET))(this);
	}

	::System::Int32 PMJLDIHELHN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMOKCCCFHP_PMJLDIHELHN_OFFSET))(this);
	}

	::System::Single GPEBLECEFGP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMOKCCCFHP_GPEBLECEFGP_OFFSET))(this);
	}

	::System::Int32 HFJJMLNGHBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMOKCCCFHP_HFJJMLNGHBP_OFFSET))(this);
	}

	::System::Int32 MHHKFJJFAME()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMOKCCCFHP_MHHKFJJFAME_OFFSET))(this);
	}

	::System::String* DEELKCJCIAO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMOKCCCFHP_DEELKCJCIAO_OFFSET))(this);
	}

	::System::Int32 DAGEEPJBOFC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMOKCCCFHP_DAGEEPJBOFC_OFFSET))(this);
	}

	/*
	::ECMOKCCCFHP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ECMOKCCCFHP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ECMOKCCCFHP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* GJBHPOEKDOD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMOKCCCFHP_GJBHPOEKDOD_OFFSET))(this);
	}

	::System::Int32 DJFNFCDAFJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMOKCCCFHP_DJFNFCDAFJP_OFFSET))(this);
	}

	::System::Single OHDOCDMHMOC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMOKCCCFHP_OHDOCDMHMOC_OFFSET))(this);
	}

	::System::String* IBLIIDJHPCK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMOKCCCFHP_IBLIIDJHPCK_OFFSET))(this);
	}

	::System::String* JKIGFEFFLPJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMOKCCCFHP_JKIGFEFFLPJ_OFFSET))(this);
	}

	::System::Int32 MADNPMIPDBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMOKCCCFHP_MADNPMIPDBD_OFFSET))(this);
	}

	::System::String* POLMCNCNHIE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMOKCCCFHP_POLMCNCNHIE_OFFSET))(this);
	}

	/*
	static ::ECMOKCCCFHP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ECMOKCCCFHP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ECMOKCCCFHP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* CNHADHNMHHC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMOKCCCFHP_CNHADHNMHHC_OFFSET))(this);
	}
};
