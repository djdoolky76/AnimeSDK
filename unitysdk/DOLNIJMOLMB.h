#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"

namespace MoleMole::Battle { class Entity; }

#define DOLNIJMOLMB_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x17083E10)
#define DOLNIJMOLMB_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x17083D20)
#define DOLNIJMOLMB_KAHDFDLKCMK_OFFSET UNITYSDK_OFFSET(0x17083C60)
#define DOLNIJMOLMB_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x17083EB0)
#define DOLNIJMOLMB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x17083C20)
#define DOLNIJMOLMB_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x17083DB0)
#define DOLNIJMOLMB__CCTOR_OFFSET UNITYSDK_OFFSET(0x17083CA0)
#define DOLNIJMOLMB__CTOR_OFFSET UNITYSDK_OFFSET(0x17083D10)

inline static constexpr unsigned int DOLNIJMOLMB_TypeDefinitionIndex = 79367;

class DOLNIJMOLMB : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x116; // 0x0
	::MoleMole::Battle::Entity* DIPELMKCCAE; // 0x20
	::MoleMole::Config::DamageElementType BAJJBGPHNOI; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DOLNIJMOLMB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLNIJMOLMB__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLNIJMOLMB_MJPNJNDNLIE_OFFSET))(this);
	}

	::MoleMole::Config::DamageElementType KAHDFDLKCMK()
	{
		return ((::MoleMole::Config::DamageElementType(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLNIJMOLMB_KAHDFDLKCMK_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLNIJMOLMB_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Config::DamageElementType AKKLDPPKOFH, ::MoleMole::Battle::Entity* CJAHLONALDK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::DamageElementType, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DOLNIJMOLMB_PJPMNEMEHCJ_OFFSET))(this, AKKLDPPKOFH, CJAHLONALDK);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLNIJMOLMB_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLNIJMOLMB_KNGGFBIANFE_OFFSET))(this);
	}
};
