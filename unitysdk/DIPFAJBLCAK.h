#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBIACMKDIA.h"

namespace MoleMole::Config { class ConfigCurveCtrlMatAlphaNode; }
namespace System { class String; }
namespace UnityEngine { class Material; }

#define DIPFAJBLCAK_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x12EE7670)
#define DIPFAJBLCAK_LOIEGNLKMAB_OFFSET UNITYSDK_OFFSET(0x12EE74A0)
#define DIPFAJBLCAK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12EE73F0)
#define DIPFAJBLCAK__CTOR_OFFSET UNITYSDK_OFFSET(0x12EE7830)

inline static constexpr unsigned int DIPFAJBLCAK_TypeDefinitionIndex = 67286;

class DIPFAJBLCAK : public ::CDBIACMKDIA
{
public:
	::Il2CppArray<::UnityEngine::Material*>* IDEFHKPDEOM; // 0x48
	::System::String* BEBIGPHOOCA; // 0x50
	::MoleMole::Config::ConfigCurveCtrlMatAlphaNode* CMAKNPIPDMB; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIPFAJBLCAK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIPFAJBLCAK_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void LOIEGNLKMAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIPFAJBLCAK_LOIEGNLKMAB_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIPFAJBLCAK_HGIHKAMDCAO_OFFSET))(this);
	}
};
