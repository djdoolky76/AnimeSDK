#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BDAAJLIICMM;
class EGPEAIGIHJJ;

#define BLACKCURTAINMANAGER_EFFECTVISUAL__CTOR_OFFSET UNITYSDK_OFFSET(0x17FFAFA0)

inline static constexpr unsigned int BlackCurtainManager_EffectVisual_TypeDefinitionIndex = 86569;

class BlackCurtainManager_EffectVisual : public ::System::Object
{
public:
	::BDAAJLIICMM* Model; // 0x10
	::EGPEAIGIHJJ* Data; // 0x18
	::System::Int64 InitializedSequence; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER_EFFECTVISUAL__CTOR_OFFSET))(this);
	}
};
