#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GBAKCPPOCKF;
class JJGELMEEGHP;

#define JJGELMEEGHP_INMKGLNFLCD_GHEMPNPNNFC_OFFSET UNITYSDK_OFFSET(0x14DB8BD0)
#define JJGELMEEGHP_INMKGLNFLCD__CTOR_OFFSET UNITYSDK_OFFSET(0x14DB8BC0)

inline static constexpr unsigned int JJGELMEEGHP_INMKGLNFLCD_TypeDefinitionIndex = 93855;

class JJGELMEEGHP_INMKGLNFLCD : public ::System::Object
{
public:
	::JJGELMEEGHP* FNBOEMNMCMG; // 0x10
	::GBAKCPPOCKF* CLJPMHLHFPG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJGELMEEGHP_INMKGLNFLCD__CTOR_OFFSET))(this);
	}

	::System::Void GHEMPNPNNFC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJGELMEEGHP_INMKGLNFLCD_GHEMPNPNNFC_OFFSET))(this);
	}
};
