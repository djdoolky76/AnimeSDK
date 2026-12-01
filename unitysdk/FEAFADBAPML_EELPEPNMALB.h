#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FEAFADBAPML;

#define FEAFADBAPML_EELPEPNMALB_DCEPMJGNGEH_OFFSET UNITYSDK_OFFSET(0x17EBC820)
#define FEAFADBAPML_EELPEPNMALB__CTOR_OFFSET UNITYSDK_OFFSET(0x17EBC810)

inline static constexpr unsigned int FEAFADBAPML_EELPEPNMALB_TypeDefinitionIndex = 93834;

class FEAFADBAPML_EELPEPNMALB : public ::System::Object
{
public:
	::FEAFADBAPML* FNBOEMNMCMG; // 0x10
	::System::Int32 FMLOPJCADLI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEAFADBAPML_EELPEPNMALB__CTOR_OFFSET))(this);
	}

	::System::Void DCEPMJGNGEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEAFADBAPML_EELPEPNMALB_DCEPMJGNGEH_OFFSET))(this);
	}
};
