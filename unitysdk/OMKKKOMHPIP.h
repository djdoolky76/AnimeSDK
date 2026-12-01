#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OMKKKOMHPIP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18C60B90)
#define OMKKKOMHPIP_CJEFCBFLHCP_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OMKKKOMHPIP_DHBPHNKJMJK_OFFSET UNITYSDK_OFFSET(0x79E330)
#define OMKKKOMHPIP_EAIOJOJGIAD_OFFSET UNITYSDK_OFFSET(0x7B8830)
#define OMKKKOMHPIP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OMKKKOMHPIP_FMNNAEIOHCD_OFFSET UNITYSDK_OFFSET(0x8441D0)
#define OMKKKOMHPIP_FOKFAJPNKEJ_OFFSET UNITYSDK_OFFSET(0x7B92A0)
#define OMKKKOMHPIP_FPEIIECBFJL_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define OMKKKOMHPIP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OMKKKOMHPIP_IALJGGDPOOC_OFFSET UNITYSDK_OFFSET(0x79E530)
#define OMKKKOMHPIP_IIHCEHBKJMF_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define OMKKKOMHPIP_JKHGMHDJJPO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OMKKKOMHPIP_JPCAMJCNNPA_OFFSET UNITYSDK_OFFSET(0x7A9030)
#define OMKKKOMHPIP_LDGAHHOFEIC_OFFSET UNITYSDK_OFFSET(0x8589F0)
#define OMKKKOMHPIP_LOEGGOCGIFJ_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define OMKKKOMHPIP_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OMKKKOMHPIP_OBBMFFOJGAJ_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define OMKKKOMHPIP_PJACBABGLPA_OFFSET UNITYSDK_OFFSET(0x839BE0)
#define OMKKKOMHPIP_PKCFICOKEDD_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define OMKKKOMHPIP_PMNHAEOJGMI_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define OMKKKOMHPIP_PMOCHBDLFOL_OFFSET UNITYSDK_OFFSET(0x79E6A0)
#define OMKKKOMHPIP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OMKKKOMHPIP_TypeDefinitionIndex = 13732;

struct alignas(4) OMKKKOMHPIP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKKKOMHPIP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OMKKKOMHPIP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* PKCFICOKEDD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKKKOMHPIP_PKCFICOKEDD_OFFSET))(this);
	}

	::System::Int32 OBBMFFOJGAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKKKOMHPIP_OBBMFFOJGAJ_OFFSET))(this);
	}

	::System::String* DHBPHNKJMJK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKKKOMHPIP_DHBPHNKJMJK_OFFSET))(this);
	}

	::System::Int32 JKHGMHDJJPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKKKOMHPIP_JKHGMHDJJPO_OFFSET))(this);
	}

	/*
	static ::OMKKKOMHPIP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OMKKKOMHPIP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OMKKKOMHPIP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean PJACBABGLPA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKKKOMHPIP_PJACBABGLPA_OFFSET))(this);
	}

	::System::String* IIHCEHBKJMF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKKKOMHPIP_IIHCEHBKJMF_OFFSET))(this);
	}

	::System::String* FPEIIECBFJL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKKKOMHPIP_FPEIIECBFJL_OFFSET))(this);
	}

	::System::Boolean LDGAHHOFEIC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKKKOMHPIP_LDGAHHOFEIC_OFFSET))(this);
	}

	::System::String* JPCAMJCNNPA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKKKOMHPIP_JPCAMJCNNPA_OFFSET))(this);
	}

	::System::Int32 IALJGGDPOOC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKKKOMHPIP_IALJGGDPOOC_OFFSET))(this);
	}

	/*
	::OMKKKOMHPIP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OMKKKOMHPIP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OMKKKOMHPIP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* PMNHAEOJGMI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKKKOMHPIP_PMNHAEOJGMI_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKKKOMHPIP_NENCLCNECHM_OFFSET))(this);
	}

	::System::Single FMNNAEIOHCD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKKKOMHPIP_FMNNAEIOHCD_OFFSET))(this);
	}

	::System::String* FOKFAJPNKEJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKKKOMHPIP_FOKFAJPNKEJ_OFFSET))(this);
	}

	::System::Boolean PMOCHBDLFOL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKKKOMHPIP_PMOCHBDLFOL_OFFSET))(this);
	}

	::System::String* CJEFCBFLHCP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKKKOMHPIP_CJEFCBFLHCP_OFFSET))(this);
	}

	::System::Boolean EAIOJOJGIAD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKKKOMHPIP_EAIOJOJGIAD_OFFSET))(this);
	}

	::System::String* LOEGGOCGIFJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKKKOMHPIP_LOEGGOCGIFJ_OFFSET))(this);
	}
};
