#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MNDAKMEJEHE_FABDMHHBPGH;
namespace System { class Action; }

#define MNDAKMEJEHE_FABDMHHBPGH_BOPDINJAKIC_MDPONLIGPCJ_OFFSET UNITYSDK_OFFSET(0x15EC9120)
#define MNDAKMEJEHE_FABDMHHBPGH_BOPDINJAKIC__CTOR_OFFSET UNITYSDK_OFFSET(0x15EC9110)

inline static constexpr unsigned int MNDAKMEJEHE_FABDMHHBPGH_BOPDINJAKIC_TypeDefinitionIndex = 91472;

class MNDAKMEJEHE_FABDMHHBPGH_BOPDINJAKIC : public ::System::Object
{
public:
	::MNDAKMEJEHE_FABDMHHBPGH* FNBOEMNMCMG; // 0x10
	::System::Action* ODICOAMIMDA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDAKMEJEHE_FABDMHHBPGH_BOPDINJAKIC__CTOR_OFFSET))(this);
	}

	::System::Void MDPONLIGPCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDAKMEJEHE_FABDMHHBPGH_BOPDINJAKIC_MDPONLIGPCJ_OFFSET))(this);
	}
};
