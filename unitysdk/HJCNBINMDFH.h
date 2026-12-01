#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HJCNBINMDFH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18230BB0)
#define HJCNBINMDFH_BFDICGGBMLG_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define HJCNBINMDFH_BMMDHFGGEKL_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define HJCNBINMDFH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HJCNBINMDFH_FMELIGANCGB_OFFSET UNITYSDK_OFFSET(0x79F390)
#define HJCNBINMDFH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HJCNBINMDFH_IEACJPFJCNE_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define HJCNBINMDFH_IPMCDDPILBO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HJCNBINMDFH_LCEIBHPDOPH_OFFSET UNITYSDK_OFFSET(0x7A7560)
#define HJCNBINMDFH_LCGMFBEHIKE_OFFSET UNITYSDK_OFFSET(0x7A0E20)
#define HJCNBINMDFH_LEGMPJIODGB_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define HJCNBINMDFH_NPEMLJACKJH_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define HJCNBINMDFH_OCFLHLHNJML_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define HJCNBINMDFH_PDHEGDEDPBB_OFFSET UNITYSDK_OFFSET(0x79FDC0)
#define HJCNBINMDFH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HJCNBINMDFH_TypeDefinitionIndex = 9244;

struct alignas(4) HJCNBINMDFH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCNBINMDFH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJCNBINMDFH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HJCNBINMDFH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HJCNBINMDFH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HJCNBINMDFH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BFDICGGBMLG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCNBINMDFH_BFDICGGBMLG_OFFSET))(this);
	}

	::System::String* FMELIGANCGB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCNBINMDFH_FMELIGANCGB_OFFSET))(this);
	}

	/*
	::HJCNBINMDFH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJCNBINMDFH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJCNBINMDFH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* OCFLHLHNJML()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCNBINMDFH_OCFLHLHNJML_OFFSET))(this);
	}

	::System::Boolean LCEIBHPDOPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCNBINMDFH_LCEIBHPDOPH_OFFSET))(this);
	}

	::System::String* IEACJPFJCNE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCNBINMDFH_IEACJPFJCNE_OFFSET))(this);
	}

	::System::Int32 IPMCDDPILBO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCNBINMDFH_IPMCDDPILBO_OFFSET))(this);
	}

	::System::Int32 BMMDHFGGEKL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCNBINMDFH_BMMDHFGGEKL_OFFSET))(this);
	}

	::System::Boolean PDHEGDEDPBB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCNBINMDFH_PDHEGDEDPBB_OFFSET))(this);
	}

	::System::String* LEGMPJIODGB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCNBINMDFH_LEGMPJIODGB_OFFSET))(this);
	}

	::System::Int32 NPEMLJACKJH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCNBINMDFH_NPEMLJACKJH_OFFSET))(this);
	}

	::System::Boolean LCGMFBEHIKE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCNBINMDFH_LCGMFBEHIKE_OFFSET))(this);
	}
};
