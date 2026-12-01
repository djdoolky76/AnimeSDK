#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LOGKGHOKKFF;
namespace System { template <typename T> class Action_1; }

#define LOGKGHOKKFF_HBLJCIGBLOF_BHDGFDBMOJO_OFFSET UNITYSDK_OFFSET(0x16915F70)
#define LOGKGHOKKFF_HBLJCIGBLOF_HHLJCLNHGCI_OFFSET UNITYSDK_OFFSET(0x16915FC0)
#define LOGKGHOKKFF_HBLJCIGBLOF_NPCCNFOLMIJ_OFFSET UNITYSDK_OFFSET(0x16915F20)
#define LOGKGHOKKFF_HBLJCIGBLOF__CTOR_OFFSET UNITYSDK_OFFSET(0x16915F10)

inline static constexpr unsigned int LOGKGHOKKFF_HBLJCIGBLOF_TypeDefinitionIndex = 54283;

class LOGKGHOKKFF_HBLJCIGBLOF : public ::System::Object
{
public:
	::LOGKGHOKKFF* FNBOEMNMCMG; // 0x10
	::System::Action_1<::LOGKGHOKKFF*>* JGJAHJHFGNB; // 0x18
	::System::Action_1<::LOGKGHOKKFF*>* LJPCEGIHNLN; // 0x20
	::System::Action_1<::LOGKGHOKKFF*>* ACDGJIKJMPN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_HBLJCIGBLOF__CTOR_OFFSET))(this);
	}

	::System::Void NPCCNFOLMIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_HBLJCIGBLOF_NPCCNFOLMIJ_OFFSET))(this);
	}

	::System::Void BHDGFDBMOJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_HBLJCIGBLOF_BHDGFDBMOJO_OFFSET))(this);
	}

	::System::Void HHLJCLNHGCI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGKGHOKKFF_HBLJCIGBLOF_HHLJCLNHGCI_OFFSET))(this);
	}
};
