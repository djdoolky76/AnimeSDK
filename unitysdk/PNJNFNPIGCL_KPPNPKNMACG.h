#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIRoleSelectPageContext; }
namespace MoleMole { class UIWindowController; }

#define PNJNFNPIGCL_KPPNPKNMACG_NNNDJOMIKLP_OFFSET UNITYSDK_OFFSET(0x1C1AEEC0)
#define PNJNFNPIGCL_KPPNPKNMACG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1AEEB0)

inline static constexpr unsigned int PNJNFNPIGCL_KPPNPKNMACG_TypeDefinitionIndex = 78662;

class PNJNFNPIGCL_KPPNPKNMACG : public ::System::Object
{
public:
	::MoleMole::UIRoleSelectPageContext* LIPKIJBLIKM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNJNFNPIGCL_KPPNPKNMACG__CTOR_OFFSET))(this);
	}

	::MoleMole::UIWindowController* NNNDJOMIKLP()
	{
		return ((::MoleMole::UIWindowController*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNJNFNPIGCL_KPPNPKNMACG_NNNDJOMIKLP_OFFSET))(this);
	}
};
