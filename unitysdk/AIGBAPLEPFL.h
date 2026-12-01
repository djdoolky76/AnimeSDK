#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"

namespace MoleMole::Battle { class Entity; }

#define AIGBAPLEPFL_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x165082B0)
#define AIGBAPLEPFL_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x165081C0)
#define AIGBAPLEPFL_KAHDFDLKCMK_OFFSET UNITYSDK_OFFSET(0x16508100)
#define AIGBAPLEPFL_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x16508350)
#define AIGBAPLEPFL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x165080C0)
#define AIGBAPLEPFL_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x16508250)
#define AIGBAPLEPFL__CCTOR_OFFSET UNITYSDK_OFFSET(0x16508140)
#define AIGBAPLEPFL__CTOR_OFFSET UNITYSDK_OFFSET(0x165081B0)

inline static constexpr unsigned int AIGBAPLEPFL_TypeDefinitionIndex = 77698;

class AIGBAPLEPFL : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x113; // 0x0
	::MoleMole::Battle::Entity* FFBNGDPFIFC; // 0x20
	::MoleMole::Config::DamageElementType LKGIFFBNNCA; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AIGBAPLEPFL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGBAPLEPFL__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGBAPLEPFL_MJPNJNDNLIE_OFFSET))(this);
	}

	::MoleMole::Config::DamageElementType KAHDFDLKCMK()
	{
		return ((::MoleMole::Config::DamageElementType(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGBAPLEPFL_KAHDFDLKCMK_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGBAPLEPFL_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Config::DamageElementType GIDLPNGMONP, ::MoleMole::Battle::Entity* IGGLFNJMIMD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::DamageElementType, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + AIGBAPLEPFL_PJPMNEMEHCJ_OFFSET))(this, GIDLPNGMONP, IGGLFNJMIMD);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGBAPLEPFL_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGBAPLEPFL_KNGGFBIANFE_OFFSET))(this);
	}
};
