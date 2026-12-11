#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define F8574F9D83BCC6AB_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xD398210)
#define F8574F9D83BCC6AB__CTOR_OFFSET UNITYSDK_OFFSET(0xD398220)

inline static constexpr unsigned int F8574F9D83BCC6AB_TypeDefinitionIndex = 18257;

class F8574F9D83BCC6AB : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Action_1<::UnityEngine::GameObject*>* F1C662AA88753F93; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8574F9D83BCC6AB__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + F8574F9D83BCC6AB_ED3199A04D460530_OFFSET))(this);
	}
};
