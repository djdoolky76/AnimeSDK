#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace MoleMole { class TurnBattleUnitBase; }

#define OJEICIOHCFD_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x15902300)
#define OJEICIOHCFD_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x159021E0)
#define OJEICIOHCFD_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x15902270)
#define OJEICIOHCFD_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x159020F0)
#define OJEICIOHCFD_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x159023A0)
#define OJEICIOHCFD__CCTOR_OFFSET UNITYSDK_OFFSET(0x15902160)
#define OJEICIOHCFD__CTOR_OFFSET UNITYSDK_OFFSET(0x159021D0)

inline static constexpr unsigned int OJEICIOHCFD_TypeDefinitionIndex = 49387;

class OJEICIOHCFD : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x168; // 0x0
	::MoleMole::TurnBattleUnitBase* BOKFJMJHFKE; // 0x20
	::System::Single POADHLLDCHH; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OJEICIOHCFD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJEICIOHCFD__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJEICIOHCFD_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJEICIOHCFD_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJEICIOHCFD_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJEICIOHCFD_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Single KGCPLCIHHIK, ::MoleMole::TurnBattleUnitBase* CDFJLHIODNJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::MoleMole::TurnBattleUnitBase*))((::PBYTE)hIl2Cpp + OJEICIOHCFD_PJPMNEMEHCJ_OFFSET))(this, KGCPLCIHHIK, CDFJLHIODNJ);
	}
};
