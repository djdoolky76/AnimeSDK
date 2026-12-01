#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LIGADPIKIFG;

#define LIGADPIKIFG_BGMLHDNDIPC_DMCAGNCOCMF_OFFSET UNITYSDK_OFFSET(0x12E51360)
#define LIGADPIKIFG_BGMLHDNDIPC_MDIGADBDJEJ_OFFSET UNITYSDK_OFFSET(0x12E51110)
#define LIGADPIKIFG_BGMLHDNDIPC__CTOR_OFFSET UNITYSDK_OFFSET(0x12E50F50)

inline static constexpr unsigned int LIGADPIKIFG_BGMLHDNDIPC_TypeDefinitionIndex = 95042;

class LIGADPIKIFG_BGMLHDNDIPC : public ::System::Object
{
public:
	::LIGADPIKIFG* FNBOEMNMCMG; // 0x10
	::System::Single JJNOAHMNFHB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGADPIKIFG_BGMLHDNDIPC__CTOR_OFFSET))(this);
	}

	::System::Void MDIGADBDJEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGADPIKIFG_BGMLHDNDIPC_MDIGADBDJEJ_OFFSET))(this);
	}

	::System::Void DMCAGNCOCMF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGADPIKIFG_BGMLHDNDIPC_DMCAGNCOCMF_OFFSET))(this);
	}
};
