#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JMEGCAOBLEB.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class KDFNGLLFEOD;
namespace MoleMole { class UserLocalDataItem; }
namespace System { class Action; }

#define KDFNGLLFEOD_IMGKGGEMBEG_DOMMFONKPGF_OFFSET UNITYSDK_OFFSET(0x16B83C80)
#define KDFNGLLFEOD_IMGKGGEMBEG_OFIKEJGFFGA_OFFSET UNITYSDK_OFFSET(0x16B83C70)
#define KDFNGLLFEOD_IMGKGGEMBEG__CTOR_OFFSET UNITYSDK_OFFSET(0x16B83C60)

inline static constexpr unsigned int KDFNGLLFEOD_IMGKGGEMBEG_TypeDefinitionIndex = 45732;

class KDFNGLLFEOD_IMGKGGEMBEG : public ::System::Object
{
public:
	::System::Action* PJJCLAODKAD; // 0x10
	::KDFNGLLFEOD* FNBOEMNMCMG; // 0x18
	::MoleMole::UserLocalDataItem* CPHHAKAPELD; // 0x20
	::System::UInt32 NAOOJMBJMCH; // 0x28
	::JMEGCAOBLEB EDLHIBBHHIK; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_IMGKGGEMBEG__CTOR_OFFSET))(this);
	}

	::System::Void OFIKEJGFFGA(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_IMGKGGEMBEG_OFIKEJGFFGA_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void DOMMFONKPGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_IMGKGGEMBEG_DOMMFONKPGF_OFFSET))(this);
	}
};
