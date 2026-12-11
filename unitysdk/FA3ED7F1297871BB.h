#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::ATL { class ATLState; }

#define FA3ED7F1297871BB_B2BEA744D1EFEBE3_OFFSET UNITYSDK_OFFSET(0x8799310)
#define FA3ED7F1297871BB_B96B497A3319DD6C_OFFSET UNITYSDK_OFFSET(0x87991C0)
#define FA3ED7F1297871BB_F4F62D854C26653E_OFFSET UNITYSDK_OFFSET(0x8799260)
#define FA3ED7F1297871BB__CTOR_OFFSET UNITYSDK_OFFSET(0x87991B0)

inline static constexpr unsigned int FA3ED7F1297871BB_TypeDefinitionIndex = 19247;

class FA3ED7F1297871BB : public ::System::Object
{
public:
	::miHoYo::HYG::ATL::ATLState* EDF47656FE384FB8; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA3ED7F1297871BB__CTOR_OFFSET))(this);
	}

	::System::Void B96B497A3319DD6C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA3ED7F1297871BB_B96B497A3319DD6C_OFFSET))(this);
	}

	::System::Void F4F62D854C26653E(::miHoYo::HYG::ATL::ATLState* E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLState*))((::PBYTE)hIl2Cpp + FA3ED7F1297871BB_F4F62D854C26653E_OFFSET))(this, E4A1E691C4AF0F81);
	}

	::System::Void B2BEA744D1EFEBE3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA3ED7F1297871BB_B2BEA744D1EFEBE3_OFFSET))(this);
	}
};
