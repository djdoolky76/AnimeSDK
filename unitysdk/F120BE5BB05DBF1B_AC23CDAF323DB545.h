#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F120BE5BB05DBF1B;
class F120BE5BB05DBF1B_A54B91175F489E78;
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::SceneChange { class LightPrefabChangeData; }

#define F120BE5BB05DBF1B_AC23CDAF323DB545_F795E27E66179CA4_OFFSET UNITYSDK_OFFSET(0x9BC10C0)
#define F120BE5BB05DBF1B_AC23CDAF323DB545__CTOR_OFFSET UNITYSDK_OFFSET(0x9BC0580)

inline static constexpr unsigned int F120BE5BB05DBF1B_AC23CDAF323DB545_TypeDefinitionIndex = 22373;

class F120BE5BB05DBF1B_AC23CDAF323DB545 : public ::System::Object
{
public:
	::miHoYo::HYG::SceneChange::LightPrefabChangeData* F70570A506A93306; // 0x10
	::F120BE5BB05DBF1B_A54B91175F489E78* B21E2FD5853694ED; // 0x18
	::F120BE5BB05DBF1B* BC616BB28EA26010; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F120BE5BB05DBF1B_AC23CDAF323DB545__CTOR_OFFSET))(this);
	}

	::System::Void F795E27E66179CA4(::System::UInt64 F53C488BAE32CF2B, ::System::Boolean F6CC9D0FD35D7C9E, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* F8485DE5DDA91C0A)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + F120BE5BB05DBF1B_AC23CDAF323DB545_F795E27E66179CA4_OFFSET))(this, F53C488BAE32CF2B, F6CC9D0FD35D7C9E, E60C781D5FF2FD9B, F8485DE5DDA91C0A);
	}
};
