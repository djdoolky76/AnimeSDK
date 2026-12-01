#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace MoleMole::Config { class ConfigEntitySkill; }
namespace System { class String; }

#define EBBIMNDILCO_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x14665250)
#define EBBIMNDILCO_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14665120)
#define EBBIMNDILCO_HMMMLAGIFAG_OFFSET UNITYSDK_OFFSET(0x146651B0)
#define EBBIMNDILCO_IIFAOMECMKJ_OFFSET UNITYSDK_OFFSET(0x146652F0)
#define EBBIMNDILCO_ILJBIMGCMPC_OFFSET UNITYSDK_OFFSET(0x146657F0)
#define EBBIMNDILCO_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x146651C0)
#define EBBIMNDILCO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14664FE0)
#define EBBIMNDILCO_OBBOHCJJOHP_OFFSET UNITYSDK_OFFSET(0x14665300)
#define EBBIMNDILCO_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x14665310)
#define EBBIMNDILCO__CCTOR_OFFSET UNITYSDK_OFFSET(0x14665080)
#define EBBIMNDILCO__CTOR_OFFSET UNITYSDK_OFFSET(0x14665110)

inline static constexpr unsigned int EBBIMNDILCO_TypeDefinitionIndex = 66052;

class EBBIMNDILCO : public ::HJHDHIOGGAI
{
public:
	static ::System::UInt64* StaticGet_HBCJGJNHJEF()
	{
		return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(EBBIMNDILCO_TypeDefinitionIndex)->GetStaticField(0x15710);
	}
	// static const ::System::UInt16 PPIBABEELMD = 0xEA; // 0x0
	::System::String* _KBHPNOAAIFE_k__BackingField; // 0x20
	::MoleMole::Config::ConfigEntitySkill* MNAIOEHJJAP; // 0x28
	::System::UInt64 _NEKNEKIAPLC_k__BackingField; // 0x30
	::System::UInt32 ACINCMMJOCA; // 0x38

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBBIMNDILCO__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBBIMNDILCO__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBBIMNDILCO_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBBIMNDILCO_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void HMMMLAGIFAG(::System::UInt64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + EBBIMNDILCO_HMMMLAGIFAG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBBIMNDILCO_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBBIMNDILCO_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::String* IIFAOMECMKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBBIMNDILCO_IIFAOMECMKJ_OFFSET))(this);
	}

	::System::UInt64 OBBOHCJJOHP()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + EBBIMNDILCO_OBBOHCJJOHP_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::String* IKEENMECBPD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EBBIMNDILCO_PJPMNEMEHCJ_OFFSET))(this, IKEENMECBPD);
	}

	::System::Void ILJBIMGCMPC(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EBBIMNDILCO_ILJBIMGCMPC_OFFSET))(this, HNKPIJBBEMN);
	}
};
