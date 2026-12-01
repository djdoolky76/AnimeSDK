#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIWindowController; }

#define PNJNFNPIGCL_ACNCOFKLBAG_HCDAEBGEDMK_OFFSET UNITYSDK_OFFSET(0x1CA98D60)
#define PNJNFNPIGCL_ACNCOFKLBAG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA98D50)

inline static constexpr unsigned int PNJNFNPIGCL_ACNCOFKLBAG_TypeDefinitionIndex = 78664;

class PNJNFNPIGCL_ACNCOFKLBAG : public ::System::Object
{
public:
	::System::Int32 POHNJGLLFEO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNJNFNPIGCL_ACNCOFKLBAG__CTOR_OFFSET))(this);
	}

	::MoleMole::UIWindowController* HCDAEBGEDMK()
	{
		return ((::MoleMole::UIWindowController*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNJNFNPIGCL_ACNCOFKLBAG_HCDAEBGEDMK_OFFSET))(this);
	}
};
