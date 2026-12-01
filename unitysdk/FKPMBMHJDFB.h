#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILHIMOIFLHF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::MonoEffectContrllerModule { class MonoEffectPluginController_FJKFCCEHPDI; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FKPMBMHJDFB_KBLJCDICGEA_OFFSET UNITYSDK_OFFSET(0x18EA0270)
#define FKPMBMHJDFB_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x18EA01F0)
#define FKPMBMHJDFB__CTOR_OFFSET UNITYSDK_OFFSET(0x18EA00E0)

inline static constexpr unsigned int FKPMBMHJDFB_TypeDefinitionIndex = 97093;

class FKPMBMHJDFB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* EOGNHBFAEFF; // 0x10
	::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* IDOJHIDEKDK; // 0x18
	::System::Collections::Generic::List_1<::ILHIMOIFLHF>* HCNMILCCOKN; // 0x20
	::System::Single LFALEPCHMEE; // 0x28

	::System::Void _ctor(::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI*))((::PBYTE)hIl2Cpp + FKPMBMHJDFB__CTOR_OFFSET))(this, KALKEPJLGIN);
	}

	::System::Void KBLJCDICGEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKPMBMHJDFB_KBLJCDICGEA_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI*))((::PBYTE)hIl2Cpp + FKPMBMHJDFB_KBMCCJFGBFI_OFFSET))(this, KALKEPJLGIN);
	}
};
