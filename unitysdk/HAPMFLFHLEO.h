#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HAPMFLFHLEO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1635B990)
#define HAPMFLFHLEO_BFLMDMOIPCK_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define HAPMFLFHLEO_EIDHCJIKEDC_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define HAPMFLFHLEO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HAPMFLFHLEO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HAPMFLFHLEO_JCPCMBCMCPJ_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define HAPMFLFHLEO_JJLONIIDIGN_OFFSET UNITYSDK_OFFSET(0x79F910)
#define HAPMFLFHLEO_JPAJFHJJPMO_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define HAPMFLFHLEO_LAKAKOEKOPD_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define HAPMFLFHLEO_MALJOBJAMKG_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define HAPMFLFHLEO_MBHPOJONKBN_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define HAPMFLFHLEO_OCCCCGIHBHN_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define HAPMFLFHLEO_OHKAEIIBKHP_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define HAPMFLFHLEO_OOMBIACFNGC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HAPMFLFHLEO_PIJOLGCFEPM_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define HAPMFLFHLEO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HAPMFLFHLEO_TypeDefinitionIndex = 10276;

struct alignas(4) HAPMFLFHLEO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPMFLFHLEO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAPMFLFHLEO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* JJLONIIDIGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPMFLFHLEO_JJLONIIDIGN_OFFSET))(this);
	}

	::System::String* OCCCCGIHBHN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPMFLFHLEO_OCCCCGIHBHN_OFFSET))(this);
	}

	::System::String* JPAJFHJJPMO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPMFLFHLEO_JPAJFHJJPMO_OFFSET))(this);
	}

	::System::Int32 LAKAKOEKOPD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPMFLFHLEO_LAKAKOEKOPD_OFFSET))(this);
	}

	::System::Boolean PIJOLGCFEPM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HAPMFLFHLEO_PIJOLGCFEPM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 OOMBIACFNGC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPMFLFHLEO_OOMBIACFNGC_OFFSET))(this);
	}

	/*
	::HAPMFLFHLEO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HAPMFLFHLEO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAPMFLFHLEO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* MBHPOJONKBN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPMFLFHLEO_MBHPOJONKBN_OFFSET))(this);
	}

	::System::Int32 JCPCMBCMCPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPMFLFHLEO_JCPCMBCMCPJ_OFFSET))(this);
	}

	::System::String* BFLMDMOIPCK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPMFLFHLEO_BFLMDMOIPCK_OFFSET))(this);
	}

	/*
	static ::HAPMFLFHLEO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HAPMFLFHLEO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HAPMFLFHLEO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 OHKAEIIBKHP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPMFLFHLEO_OHKAEIIBKHP_OFFSET))(this);
	}

	::System::Boolean MALJOBJAMKG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HAPMFLFHLEO_MALJOBJAMKG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* EIDHCJIKEDC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPMFLFHLEO_EIDHCJIKEDC_OFFSET))(this);
	}
};
