#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LAFEDLCGNKL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define BFHLGJHDPAP_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x17F79B60)
#define BFHLGJHDPAP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17F79F00)
#define BFHLGJHDPAP_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x17F79DE0)
#define BFHLGJHDPAP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17F79EF0)
#define BFHLGJHDPAP_IPCPMHJNCOE_OFFSET UNITYSDK_OFFSET(0x17F79CA0)
#define BFHLGJHDPAP_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x17F7A000)
#define BFHLGJHDPAP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17F79FF0)
#define BFHLGJHDPAP_MAHDJPDOPNM_OFFSET UNITYSDK_OFFSET(0x17F7A110)
#define BFHLGJHDPAP__CTOR_OFFSET UNITYSDK_OFFSET(0x17F79B50)

inline static constexpr unsigned int BFHLGJHDPAP_TypeDefinitionIndex = 11931;

class BFHLGJHDPAP : public ::System::Object
{
public:
	::System::String* KAFAHOCMOMA; // 0x10
	::System::String* HCGGKAJNPMP; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* LHFDHIMLMPK; // 0x28
	::LAFEDLCGNKL PCKGGOHFLAO; // 0x30
	::System::Int32 NCGJELLBIPC; // 0x40
	::System::Int32 LEOINBDGIAH; // 0x44
	::System::Byte FAENICJPIJI; // 0x48
	::System::Byte KPBGKIKMIKC; // 0x49
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4A
	::System::Byte NALJFKDIGOE; // 0x4B

	::System::Void _ctor(::LAFEDLCGNKL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LAFEDLCGNKL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BFHLGJHDPAP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHLGJHDPAP_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Int32 IPCPMHJNCOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHLGJHDPAP_IPCPMHJNCOE_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHLGJHDPAP_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BFHLGJHDPAP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHLGJHDPAP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHLGJHDPAP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHLGJHDPAP_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::String* MAHDJPDOPNM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHLGJHDPAP_MAHDJPDOPNM_OFFSET))(this);
	}
};
