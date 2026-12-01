#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BlackCurtainManager;
class INBIFBBJNMN;
namespace System { class String; }

#define BLACKCURTAINMANAGER___C__DISPLAYCLASS26_0__APPLYMONSTERMATERIAL_B__0_OFFSET UNITYSDK_OFFSET(0x11508520)
#define BLACKCURTAINMANAGER___C__DISPLAYCLASS26_0__CTOR_OFFSET UNITYSDK_OFFSET(0x11508510)

inline static constexpr unsigned int BlackCurtainManager___c__DisplayClass26_0_TypeDefinitionIndex = 86574;

class BlackCurtainManager___c__DisplayClass26_0 : public ::System::Object
{
public:
	::INBIFBBJNMN* material; // 0x10
	::BlackCurtainManager* __4__this; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER___C__DISPLAYCLASS26_0__CTOR_OFFSET))(this);
	}

	::System::Boolean _ApplyMonsterMaterial_b__0(::System::String* key)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BLACKCURTAINMANAGER___C__DISPLAYCLASS26_0__APPLYMONSTERMATERIAL_B__0_OFFSET))(this, key);
	}
};
