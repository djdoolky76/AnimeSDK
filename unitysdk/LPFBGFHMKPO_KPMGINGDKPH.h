#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LPFBGFHMKPO;
namespace System { class Action; }

#define LPFBGFHMKPO_KPMGINGDKPH_DEKIGDEPBDN_OFFSET UNITYSDK_OFFSET(0x1267AC70)
#define LPFBGFHMKPO_KPMGINGDKPH_LIKEPJKBMML_OFFSET UNITYSDK_OFFSET(0x1267ACB0)
#define LPFBGFHMKPO_KPMGINGDKPH__CTOR_OFFSET UNITYSDK_OFFSET(0x1267AC60)

inline static constexpr unsigned int LPFBGFHMKPO_KPMGINGDKPH_TypeDefinitionIndex = 53502;

class LPFBGFHMKPO_KPMGINGDKPH : public ::System::Object
{
public:
	::System::Action* DKNPACKFMGM; // 0x10
	::LPFBGFHMKPO* FNBOEMNMCMG; // 0x18
	::System::Int32 CDGKADCELFP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_KPMGINGDKPH__CTOR_OFFSET))(this);
	}

	::System::Void DEKIGDEPBDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_KPMGINGDKPH_DEKIGDEPBDN_OFFSET))(this);
	}

	::System::Void LIKEPJKBMML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_KPMGINGDKPH_LIKEPJKBMML_OFFSET))(this);
	}
};
