#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

#define EGNLIMJCEEP_KMOAAHADNML_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x1556EE10)
#define EGNLIMJCEEP_KMOAAHADNML_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x1556EDF0)
#define EGNLIMJCEEP_KMOAAHADNML__CTOR_OFFSET UNITYSDK_OFFSET(0x1556EDE0)

inline static constexpr unsigned int EGNLIMJCEEP_KMOAAHADNML_TypeDefinitionIndex = 75649;

class EGNLIMJCEEP_KMOAAHADNML : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle NGNIFOOGJDJ; // 0x10
	::EFOGHJBMEJN KPDLMMINOIP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGNLIMJCEEP_KMOAAHADNML__CTOR_OFFSET))(this);
	}

	::System::Boolean ODLFGIMHFDH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EGNLIMJCEEP_KMOAAHADNML_ODLFGIMHFDH_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGNLIMJCEEP_KMOAAHADNML_APNCIOJFPAP_OFFSET))(this);
	}
};
