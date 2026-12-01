#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HJHDHIOGGAI;
namespace MoleMole { class UIWindowController; }
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MJOHMEKOHNC_JHIFAIOKOGK_OFFSET UNITYSDK_OFFSET(0x14DF6690)
#define MJOHMEKOHNC_LIFJINMBONN_OFFSET UNITYSDK_OFFSET(0x14DF6160)
#define MJOHMEKOHNC_NDEJDJGDOLE_OFFSET UNITYSDK_OFFSET(0x14DF5E80)
#define MJOHMEKOHNC_NHNBBMEGBJE_OFFSET UNITYSDK_OFFSET(0x14DF6360)
#define MJOHMEKOHNC_NNOOHLCPLOF_OFFSET UNITYSDK_OFFSET(0x14DF6590)
#define MJOHMEKOHNC__CTOR_OFFSET UNITYSDK_OFFSET(0x14DF5E70)

inline static constexpr unsigned int MJOHMEKOHNC_TypeDefinitionIndex = 55495;

class MJOHMEKOHNC : public ::System::Object
{
public:
	::Nap::NapECS::EcsFilter* KPJFOOEJENN; // 0x10
	::Nap::NapECS::EcsWorld* OLANEHKLFBJ; // 0x18
	::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* CFPCBAJKBBH; // 0x20
	::MoleMole::UIWindowController* PEJHMAJJIIL; // 0x28
	::System::Boolean JOKAMPAPEIF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJOHMEKOHNC__CTOR_OFFSET))(this);
	}

	static ::System::Boolean NDEJDJGDOLE(::System::UInt32 LPDKPGPADIP)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MJOHMEKOHNC_NDEJDJGDOLE_OFFSET))(LPDKPGPADIP);
	}

	::System::Void LIFJINMBONN(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MJOHMEKOHNC_LIFJINMBONN_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Boolean NHNBBMEGBJE()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MJOHMEKOHNC_NHNBBMEGBJE_OFFSET))();
	}

	::System::Void JHIFAIOKOGK(::MoleMole::UIWindowController* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + MJOHMEKOHNC_JHIFAIOKOGK_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Void NNOOHLCPLOF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJOHMEKOHNC_NNOOHLCPLOF_OFFSET))(this);
	}
};
