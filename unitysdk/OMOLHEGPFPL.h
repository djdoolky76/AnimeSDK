#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OMOLHEGPFPL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1EDB9E70)
#define OMOLHEGPFPL_DHDDELIHJIF_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define OMOLHEGPFPL_DMBNJJMHCKE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OMOLHEGPFPL_EOGHIGDBHDD_OFFSET UNITYSDK_OFFSET(0x79F990)
#define OMOLHEGPFPL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OMOLHEGPFPL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OMOLHEGPFPL_GPGKDPLPPCO_OFFSET UNITYSDK_OFFSET(0x79F390)
#define OMOLHEGPFPL_HPNLACLLOMG_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define OMOLHEGPFPL_IEPBJAFJMFL_OFFSET UNITYSDK_OFFSET(0x79BE10)
#define OMOLHEGPFPL_MMGNMAMBLGA_OFFSET UNITYSDK_OFFSET(0x79F730)
#define OMOLHEGPFPL_OEFIHJAHCHA_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define OMOLHEGPFPL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OMOLHEGPFPL_TypeDefinitionIndex = 11012;

struct alignas(4) OMOLHEGPFPL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMOLHEGPFPL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OMOLHEGPFPL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* OEFIHJAHCHA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMOLHEGPFPL_OEFIHJAHCHA_OFFSET))(this);
	}

	::System::Boolean IEPBJAFJMFL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OMOLHEGPFPL_IEPBJAFJMFL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* GPGKDPLPPCO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMOLHEGPFPL_GPGKDPLPPCO_OFFSET))(this);
	}

	::System::Int32 DHDDELIHJIF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMOLHEGPFPL_DHDDELIHJIF_OFFSET))(this);
	}

	::System::Int32 HPNLACLLOMG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMOLHEGPFPL_HPNLACLLOMG_OFFSET))(this);
	}

	::System::Int32 DMBNJJMHCKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMOLHEGPFPL_DMBNJJMHCKE_OFFSET))(this);
	}

	/*
	static ::OMOLHEGPFPL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OMOLHEGPFPL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OMOLHEGPFPL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::OMOLHEGPFPL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OMOLHEGPFPL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OMOLHEGPFPL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MMGNMAMBLGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMOLHEGPFPL_MMGNMAMBLGA_OFFSET))(this);
	}

	::System::Int32 EOGHIGDBHDD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMOLHEGPFPL_EOGHIGDBHDD_OFFSET))(this);
	}
};
