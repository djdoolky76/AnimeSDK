#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GEBDJKEDHEA;
namespace System { class Action; }

#define GEBDJKEDHEA_MLHFCNBLCBJ_OBNPCGDOLFM_OFFSET UNITYSDK_OFFSET(0x20276360)
#define GEBDJKEDHEA_MLHFCNBLCBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x20276350)

inline static constexpr unsigned int GEBDJKEDHEA_MLHFCNBLCBJ_TypeDefinitionIndex = 100515;

class GEBDJKEDHEA_MLHFCNBLCBJ : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::GEBDJKEDHEA* FNBOEMNMCMG; // 0x18
	::System::Boolean HNKMDIBPIII; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEBDJKEDHEA_MLHFCNBLCBJ__CTOR_OFFSET))(this);
	}

	::System::Void OBNPCGDOLFM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEBDJKEDHEA_MLHFCNBLCBJ_OBNPCGDOLFM_OFFSET))(this);
	}
};
