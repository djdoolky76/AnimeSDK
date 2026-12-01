#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CANALDOIHPD;
namespace System { class Action; }
namespace UnityEngine { class GameObject; }

#define CANALDOIHPD_DIIGGNMLJLG_JHKAEOIBPLH_OFFSET UNITYSDK_OFFSET(0x18362680)
#define CANALDOIHPD_DIIGGNMLJLG_OPOIAFPCPOM_OFFSET UNITYSDK_OFFSET(0x18362AB0)
#define CANALDOIHPD_DIIGGNMLJLG__CTOR_OFFSET UNITYSDK_OFFSET(0x18362670)

inline static constexpr unsigned int CANALDOIHPD_DIIGGNMLJLG_TypeDefinitionIndex = 93450;

class CANALDOIHPD_DIIGGNMLJLG : public ::System::Object
{
public:
	::System::Action* DKNPACKFMGM; // 0x10
	::CANALDOIHPD* FNBOEMNMCMG; // 0x18
	::UnityEngine::GameObject* LGEKBNADEHN; // 0x20
	::System::Boolean ANCCJHKALFM; // 0x28
	::System::Byte _padding0[0x3];
	::System::Int32 KMOGJHANICF; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CANALDOIHPD_DIIGGNMLJLG__CTOR_OFFSET))(this);
	}

	::System::Void JHKAEOIBPLH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CANALDOIHPD_DIIGGNMLJLG_JHKAEOIBPLH_OFFSET))(this);
	}

	::System::Void OPOIAFPCPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CANALDOIHPD_DIIGGNMLJLG_OPOIAFPCPOM_OFFSET))(this);
	}
};
