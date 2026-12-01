#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBEJEDDNLOH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BCDEEMJLHAN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1533C9A0)
#define BCDEEMJLHAN_APNBKKHKCLP_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define BCDEEMJLHAN_BBDOONJGCFP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define BCDEEMJLHAN_DLHJJGKMBCD_OFFSET UNITYSDK_OFFSET(0x79F390)
#define BCDEEMJLHAN_FIGIHJJOPKP_OFFSET UNITYSDK_OFFSET(0x7D62A0)
#define BCDEEMJLHAN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BCDEEMJLHAN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BCDEEMJLHAN_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define BCDEEMJLHAN_HPFNNBIHOAD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BCDEEMJLHAN_KJKFAGNEMCA_OFFSET UNITYSDK_OFFSET(0x79F910)
#define BCDEEMJLHAN_KLNKFIBKLGG_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define BCDEEMJLHAN_MEEMNBLPCMJ_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define BCDEEMJLHAN_OLPDJIAKLHE_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define BCDEEMJLHAN_PAHAPLFFLBO_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define BCDEEMJLHAN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BCDEEMJLHAN_TypeDefinitionIndex = 10909;

struct alignas(4) BCDEEMJLHAN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEEMJLHAN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCDEEMJLHAN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::BCDEEMJLHAN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BCDEEMJLHAN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCDEEMJLHAN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* KJKFAGNEMCA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEEMJLHAN_KJKFAGNEMCA_OFFSET))(this);
	}

	::System::String* MEEMNBLPCMJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEEMJLHAN_MEEMNBLPCMJ_OFFSET))(this);
	}

	::System::String* APNBKKHKCLP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEEMJLHAN_APNBKKHKCLP_OFFSET))(this);
	}

	::System::String* PAHAPLFFLBO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEEMJLHAN_PAHAPLFFLBO_OFFSET))(this);
	}

	::System::String* DLHJJGKMBCD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEEMJLHAN_DLHJJGKMBCD_OFFSET))(this);
	}

	::System::Int32 HPFNNBIHOAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEEMJLHAN_HPFNNBIHOAD_OFFSET))(this);
	}

	/*
	static ::BCDEEMJLHAN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BCDEEMJLHAN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BCDEEMJLHAN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* OLPDJIAKLHE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEEMJLHAN_OLPDJIAKLHE_OFFSET))(this);
	}

	::System::Int32 KLNKFIBKLGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEEMJLHAN_KLNKFIBKLGG_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEEMJLHAN_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Int32 BBDOONJGCFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDEEMJLHAN_BBDOONJGCFP_OFFSET))(this);
	}

	::System::Boolean FIGIHJJOPKP(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + BCDEEMJLHAN_FIGIHJJOPKP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
