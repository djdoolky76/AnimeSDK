#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DKOJNKIIDPN.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MGKCHGENEKO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D8FDA00)
#define MGKCHGENEKO_BENKPDCGIND_OFFSET UNITYSDK_OFFSET(0x7A8E00)
#define MGKCHGENEKO_BFDPBHKNGKB_OFFSET UNITYSDK_OFFSET(0x7A99C0)
#define MGKCHGENEKO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MGKCHGENEKO_BOLDIIANEDC_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define MGKCHGENEKO_CDKEIIFCMPA_OFFSET UNITYSDK_OFFSET(0x79F910)
#define MGKCHGENEKO_CIHDGMCLJND_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MGKCHGENEKO_FCJOFCKONPL_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define MGKCHGENEKO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MGKCHGENEKO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MGKCHGENEKO_GMAHGDHCIBB_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define MGKCHGENEKO_IBCLLOLGIEC_OFFSET UNITYSDK_OFFSET(0x79F390)
#define MGKCHGENEKO_IELCLKJAFMN_OFFSET UNITYSDK_OFFSET(0x79BE10)
#define MGKCHGENEKO_IHAPLENGAPN_OFFSET UNITYSDK_OFFSET(0x79B490)
#define MGKCHGENEKO_JDDHGHNFOGP_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define MGKCHGENEKO_LDBBDPOIEKO_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define MGKCHGENEKO_OIJJLPBECAM_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define MGKCHGENEKO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MGKCHGENEKO_TypeDefinitionIndex = 14010;

struct alignas(4) MGKCHGENEKO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKCHGENEKO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MGKCHGENEKO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IELCLKJAFMN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MGKCHGENEKO_IELCLKJAFMN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* OIJJLPBECAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKCHGENEKO_OIJJLPBECAM_OFFSET))(this);
	}

	/*
	::MGKCHGENEKO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MGKCHGENEKO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MGKCHGENEKO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::DKOJNKIIDPN FCJOFCKONPL()
	{
		return ((::DKOJNKIIDPN(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKCHGENEKO_FCJOFCKONPL_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKCHGENEKO_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* CDKEIIFCMPA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKCHGENEKO_CDKEIIFCMPA_OFFSET))(this);
	}

	::System::Int32 LDBBDPOIEKO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKCHGENEKO_LDBBDPOIEKO_OFFSET))(this);
	}

	/*
	static ::MGKCHGENEKO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MGKCHGENEKO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MGKCHGENEKO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 JDDHGHNFOGP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKCHGENEKO_JDDHGHNFOGP_OFFSET))(this);
	}

	::System::String* BOLDIIANEDC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKCHGENEKO_BOLDIIANEDC_OFFSET))(this);
	}

	::System::Boolean BFDPBHKNGKB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKCHGENEKO_BFDPBHKNGKB_OFFSET))(this);
	}

	::System::Int32 CIHDGMCLJND()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKCHGENEKO_CIHDGMCLJND_OFFSET))(this);
	}

	::System::Int32 GMAHGDHCIBB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKCHGENEKO_GMAHGDHCIBB_OFFSET))(this);
	}

	::System::Int32 IHAPLENGAPN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKCHGENEKO_IHAPLENGAPN_OFFSET))(this);
	}

	::System::Boolean BENKPDCGIND(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MGKCHGENEKO_BENKPDCGIND_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* IBCLLOLGIEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKCHGENEKO_IBCLLOLGIEC_OFFSET))(this);
	}
};
