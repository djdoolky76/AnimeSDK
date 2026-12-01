#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define KFEDGBJGBJO_MNLIPMJBMAN_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x18F39D10)
#define KFEDGBJGBJO_MNLIPMJBMAN_ICCNMBAGEBK_OFFSET UNITYSDK_OFFSET(0x18F39C70)
#define KFEDGBJGBJO_MNLIPMJBMAN_LECLCNDMCIE_OFFSET UNITYSDK_OFFSET(0x18F39DC0)
#define KFEDGBJGBJO_MNLIPMJBMAN_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x18F39E60)
#define KFEDGBJGBJO_MNLIPMJBMAN__CTOR_OFFSET UNITYSDK_OFFSET(0x18F39C60)

inline static constexpr unsigned int KFEDGBJGBJO_MNLIPMJBMAN_TypeDefinitionIndex = 58558;

class KFEDGBJGBJO_MNLIPMJBMAN : public ::System::Object
{
public:
	::EFOGHJBMEJN CBNMMLGEMKI; // 0x10
	::EFOGHJBMEJN HNNJPHOPONN; // 0x40
	::EFOGHJBMEJN BBADOFJPCJM; // 0x70
	::System::Action* CCGLIINOLOE; // 0xA0
	::System::Action* GDOGEABLGGD; // 0xA8
	::System::Int32 AHEDHBGOHIG; // 0xB0
	::System::Boolean CGEPDDIKIID; // 0xB4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFEDGBJGBJO_MNLIPMJBMAN__CTOR_OFFSET))(this);
	}

	::System::Void ICCNMBAGEBK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFEDGBJGBJO_MNLIPMJBMAN_ICCNMBAGEBK_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFEDGBJGBJO_MNLIPMJBMAN_APNCIOJFPAP_OFFSET))(this);
	}

	::System::Void LECLCNDMCIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFEDGBJGBJO_MNLIPMJBMAN_LECLCNDMCIE_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFEDGBJGBJO_MNLIPMJBMAN_ODLFGIMHFDH_OFFSET))(this);
	}
};
