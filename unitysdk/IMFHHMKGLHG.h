#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"

namespace MoleMole::Battle { class Entity; }

#define IMFHHMKGLHG_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x15614FA0)
#define IMFHHMKGLHG_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x15614E20)
#define IMFHHMKGLHG_KAHDFDLKCMK_OFFSET UNITYSDK_OFFSET(0x15614D60)
#define IMFHHMKGLHG_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x15614EB0)
#define IMFHHMKGLHG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x15614D20)
#define IMFHHMKGLHG_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x15614F40)
#define IMFHHMKGLHG__CCTOR_OFFSET UNITYSDK_OFFSET(0x15614DA0)
#define IMFHHMKGLHG__CTOR_OFFSET UNITYSDK_OFFSET(0x15614E10)

inline static constexpr unsigned int IMFHHMKGLHG_TypeDefinitionIndex = 53857;

class IMFHHMKGLHG : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x115; // 0x0
	::MoleMole::Battle::Entity* FFBNGDPFIFC; // 0x20
	::MoleMole::Config::DamageElementType BAJJBGPHNOI; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IMFHHMKGLHG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFHHMKGLHG__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFHHMKGLHG_MJPNJNDNLIE_OFFSET))(this);
	}

	::MoleMole::Config::DamageElementType KAHDFDLKCMK()
	{
		return ((::MoleMole::Config::DamageElementType(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFHHMKGLHG_KAHDFDLKCMK_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFHHMKGLHG_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFHHMKGLHG_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Config::DamageElementType AKKLDPPKOFH, ::MoleMole::Battle::Entity* IGGLFNJMIMD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::DamageElementType, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IMFHHMKGLHG_PJPMNEMEHCJ_OFFSET))(this, AKKLDPPKOFH, IGGLFNJMIMD);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFHHMKGLHG_DDIGBPNLHBD_OFFSET))(this);
	}
};
