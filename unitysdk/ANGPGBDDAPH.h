#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/CGRuntimeUnitLoadType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define ANGPGBDDAPH__CTOR_OFFSET UNITYSDK_OFFSET(0x146D1F40)

inline static constexpr unsigned int ANGPGBDDAPH_TypeDefinitionIndex = 53088;

class ANGPGBDDAPH : public ::System::Object
{
public:
	::System::String* IIIFIPCOHCG; // 0x10
	::UnityEngine::GameObject* CHFGADDMNMP; // 0x18
	::MoleMole::CGRuntimeUnitLoadType KAEKKOMGCKL; // 0x20
	::System::Int32 EENPAIONALL; // 0x24
	::System::Int32 GBJPDLFHAPH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANGPGBDDAPH__CTOR_OFFSET))(this);
	}
};
