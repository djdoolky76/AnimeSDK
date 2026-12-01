#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NMKHFLMDDNE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NMKHFLMDDNE_BPNICNJPNGI_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define NMKHFLMDDNE_EINHPFJMCOC_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define NMKHFLMDDNE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NMKHFLMDDNE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NMKHFLMDDNE_GILDKPGFPEN_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define NMKHFLMDDNE_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NMKHFLMDDNE_IONEGFJAOOI_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define NMKHFLMDDNE_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define NMKHFLMDDNE_LOEGGOCGIFJ_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define NMKHFLMDDNE_MFAGEMCANNF_OFFSET UNITYSDK_OFFSET(0x7E27B0)
#define NMKHFLMDDNE_OFCHABJJDNI_OFFSET UNITYSDK_OFFSET(0x79B560)
#define NMKHFLMDDNE_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define NMKHFLMDDNE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NMKHFLMDDNE_TypeDefinitionIndex = 13713;

struct alignas(4) NMKHFLMDDNE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKHFLMDDNE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NMKHFLMDDNE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKHFLMDDNE_GNPOGDBEPLD_OFFSET))(this);
	}

	::System::String* LOEGGOCGIFJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKHFLMDDNE_LOEGGOCGIFJ_OFFSET))(this);
	}

	::System::Int32 OFCHABJJDNI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKHFLMDDNE_OFCHABJJDNI_OFFSET))(this);
	}

	::System::Int32 GILDKPGFPEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKHFLMDDNE_GILDKPGFPEN_OFFSET))(this);
	}

	::System::Boolean MFAGEMCANNF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKHFLMDDNE_MFAGEMCANNF_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKHFLMDDNE_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 BPNICNJPNGI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKHFLMDDNE_BPNICNJPNGI_OFFSET))(this);
	}

	::System::Boolean IONEGFJAOOI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NMKHFLMDDNE_IONEGFJAOOI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKHFLMDDNE_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKHFLMDDNE_PFMAFENEIKJ_OFFSET))(this);
	}

	/*
	::NMKHFLMDDNE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NMKHFLMDDNE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NMKHFLMDDNE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* EINHPFJMCOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKHFLMDDNE_EINHPFJMCOC_OFFSET))(this);
	}
};
