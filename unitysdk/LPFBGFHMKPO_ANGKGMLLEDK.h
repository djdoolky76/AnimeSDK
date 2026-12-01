#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KGLAJHLFENG.h"

class AMNGOFDFJPM;
class LPFBGFHMKPO;

#define LPFBGFHMKPO_ANGKGMLLEDK_KCJIJFPKOPJ_OFFSET UNITYSDK_OFFSET(0x13F674F0)
#define LPFBGFHMKPO_ANGKGMLLEDK__CTOR_OFFSET UNITYSDK_OFFSET(0x13F674E0)

inline static constexpr unsigned int LPFBGFHMKPO_ANGKGMLLEDK_TypeDefinitionIndex = 53515;

class LPFBGFHMKPO_ANGKGMLLEDK : public ::System::Object
{
public:
	::AMNGOFDFJPM* LJLCPMHDGCI; // 0x10
	::LPFBGFHMKPO* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_ANGKGMLLEDK__CTOR_OFFSET))(this);
	}

	::KGLAJHLFENG KCJIJFPKOPJ()
	{
		return ((::KGLAJHLFENG(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_ANGKGMLLEDK_KCJIJFPKOPJ_OFFSET))(this);
	}
};
