#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/TuTuCardSuit.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

class F8A77444A2659C17;

#define F8A77444A2659C17_BF2F88678CB4471B_ED8C212959F8D7BA_OFFSET UNITYSDK_OFFSET(0xAB57040)
#define F8A77444A2659C17_BF2F88678CB4471B__CTOR_OFFSET UNITYSDK_OFFSET(0xAB53C10)

inline static constexpr unsigned int F8A77444A2659C17_BF2F88678CB4471B_TypeDefinitionIndex = 4265;

class F8A77444A2659C17_BF2F88678CB4471B : public ::System::Object
{
public:
	::F8A77444A2659C17* BC616BB28EA26010; // 0x10
	::miHoYo::HYG::Entities::TuTuCardSuit E205C2E4F5A83B24; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8A77444A2659C17_BF2F88678CB4471B__CTOR_OFFSET))(this);
	}

	::System::Void ED8C212959F8D7BA(::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle))((::PBYTE)hIl2Cpp + F8A77444A2659C17_BF2F88678CB4471B_ED8C212959F8D7BA_OFFSET))(this, E60C781D5FF2FD9B);
	}
};
