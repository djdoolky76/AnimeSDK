#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GDALOBCDBLL;
class MonoUITableScrollV2;
namespace System { class Action; }

#define GDALOBCDBLL_JJEBHOMLPGO_AGJPFMIICAB_OFFSET UNITYSDK_OFFSET(0x12D85F60)
#define GDALOBCDBLL_JJEBHOMLPGO__CTOR_OFFSET UNITYSDK_OFFSET(0x12D85F50)

inline static constexpr unsigned int GDALOBCDBLL_JJEBHOMLPGO_TypeDefinitionIndex = 64267;

class GDALOBCDBLL_JJEBHOMLPGO : public ::System::Object
{
public:
	::MonoUITableScrollV2* MDLKMNGAIGK; // 0x10
	::System::Action* CJDPLBAFDFG; // 0x18
	::GDALOBCDBLL* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDALOBCDBLL_JJEBHOMLPGO__CTOR_OFFSET))(this);
	}

	::System::Void AGJPFMIICAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDALOBCDBLL_JJEBHOMLPGO_AGJPFMIICAB_OFFSET))(this);
	}
};
