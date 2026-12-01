#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PKONGIBDHCA;
namespace System { class Action; }

#define PKONGIBDHCA_GFJDLLDODDD_HMOOGCDPICH_OFFSET UNITYSDK_OFFSET(0x1C1A9380)
#define PKONGIBDHCA_GFJDLLDODDD__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1A9370)

inline static constexpr unsigned int PKONGIBDHCA_GFJDLLDODDD_TypeDefinitionIndex = 57782;

class PKONGIBDHCA_GFJDLLDODDD : public ::System::Object
{
public:
	::System::Action* PFMDDKMKGOI; // 0x10
	::PKONGIBDHCA* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKONGIBDHCA_GFJDLLDODDD__CTOR_OFFSET))(this);
	}

	::System::Void HMOOGCDPICH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKONGIBDHCA_GFJDLLDODDD_HMOOGCDPICH_OFFSET))(this);
	}
};
