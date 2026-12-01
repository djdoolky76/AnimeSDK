#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AOBFBAGKICE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17958AF0)
#define AOBFBAGKICE_BEIGILEDFOL_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define AOBFBAGKICE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AOBFBAGKICE_BNMEIPDDJPK_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define AOBFBAGKICE_BNMFCBEPPCL_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define AOBFBAGKICE_CMMFHDFDFJG_OFFSET UNITYSDK_OFFSET(0x79F910)
#define AOBFBAGKICE_EJBMLCHCBFG_OFFSET UNITYSDK_OFFSET(0x79E9F0)
#define AOBFBAGKICE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AOBFBAGKICE_FMKLOBDBNEI_OFFSET UNITYSDK_OFFSET(0x7A0500)
#define AOBFBAGKICE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AOBFBAGKICE_HKDKNCIJDGJ_OFFSET UNITYSDK_OFFSET(0x7A19F0)
#define AOBFBAGKICE_KIPBOBKFOCO_OFFSET UNITYSDK_OFFSET(0x79F410)
#define AOBFBAGKICE_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define AOBFBAGKICE_LAIONGALPGO_OFFSET UNITYSDK_OFFSET(0x79B490)
#define AOBFBAGKICE_LIBJKEMNPAD_OFFSET UNITYSDK_OFFSET(0x811B10)
#define AOBFBAGKICE_LPOFLLFEBMB_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define AOBFBAGKICE_NMIFIJDEKIO_OFFSET UNITYSDK_OFFSET(0x79E330)
#define AOBFBAGKICE_OKJJHLNINOL_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define AOBFBAGKICE_PPKKDJFEAPD_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define AOBFBAGKICE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AOBFBAGKICE_TypeDefinitionIndex = 11271;

struct alignas(4) AOBFBAGKICE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBFBAGKICE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AOBFBAGKICE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* LPOFLLFEBMB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBFBAGKICE_LPOFLLFEBMB_OFFSET))(this);
	}

	::System::String* FMKLOBDBNEI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBFBAGKICE_FMKLOBDBNEI_OFFSET))(this);
	}

	::System::String* CMMFHDFDFJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBFBAGKICE_CMMFHDFDFJG_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBFBAGKICE_KKEIOLLBCJM_OFFSET))(this);
	}

	/*
	::AOBFBAGKICE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AOBFBAGKICE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AOBFBAGKICE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BEIGILEDFOL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBFBAGKICE_BEIGILEDFOL_OFFSET))(this);
	}

	::System::Boolean HKDKNCIJDGJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBFBAGKICE_HKDKNCIJDGJ_OFFSET))(this);
	}

	::System::Int32 LAIONGALPGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBFBAGKICE_LAIONGALPGO_OFFSET))(this);
	}

	::System::String* NMIFIJDEKIO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBFBAGKICE_NMIFIJDEKIO_OFFSET))(this);
	}

	::System::Boolean LIBJKEMNPAD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBFBAGKICE_LIBJKEMNPAD_OFFSET))(this);
	}

	/*
	static ::AOBFBAGKICE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AOBFBAGKICE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AOBFBAGKICE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* OKJJHLNINOL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBFBAGKICE_OKJJHLNINOL_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBFBAGKICE_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* KIPBOBKFOCO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBFBAGKICE_KIPBOBKFOCO_OFFSET))(this);
	}

	::System::String* PPKKDJFEAPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBFBAGKICE_PPKKDJFEAPD_OFFSET))(this);
	}

	::System::String* BNMFCBEPPCL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBFBAGKICE_BNMFCBEPPCL_OFFSET))(this);
	}

	::System::Int32 BNMEIPDDJPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBFBAGKICE_BNMEIPDDJPK_OFFSET))(this);
	}

	::System::Int32 EJBMLCHCBFG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBFBAGKICE_EJBMLCHCBFG_OFFSET))(this);
	}
};
