#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define EEOPKEPDAOJ_LIPHDFDJOCO_PJPJFMEGIAK_OFFSET UNITYSDK_OFFSET(0x15566000)
#define EEOPKEPDAOJ_LIPHDFDJOCO__CTOR_OFFSET UNITYSDK_OFFSET(0x15565FF0)

inline static constexpr unsigned int EEOPKEPDAOJ_LIPHDFDJOCO_TypeDefinitionIndex = 44267;

class EEOPKEPDAOJ_LIPHDFDJOCO : public ::System::Object
{
public:
	::System::Action* DNOHMBPMGJI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEOPKEPDAOJ_LIPHDFDJOCO__CTOR_OFFSET))(this);
	}

	::System::Void PJPJFMEGIAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEOPKEPDAOJ_LIPHDFDJOCO_PJPJFMEGIAK_OFFSET))(this);
	}
};
