#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANEPDGPCLOL;
namespace System { class Action; }

#define BBOBCJGHFBH_HFMGDALBPPA_EHHCGGDMHFG_OFFSET UNITYSDK_OFFSET(0x1995FE90)
#define BBOBCJGHFBH_HFMGDALBPPA__CTOR_OFFSET UNITYSDK_OFFSET(0x1995FE80)

inline static constexpr unsigned int BBOBCJGHFBH_HFMGDALBPPA_TypeDefinitionIndex = 45124;

class BBOBCJGHFBH_HFMGDALBPPA : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBOBCJGHFBH_HFMGDALBPPA__CTOR_OFFSET))(this);
	}

	::System::Void EHHCGGDMHFG(::ANEPDGPCLOL* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::ANEPDGPCLOL*))((::PBYTE)hIl2Cpp + BBOBCJGHFBH_HFMGDALBPPA_EHHCGGDMHFG_OFFSET))(this, FNBDDGINFIM);
	}
};
