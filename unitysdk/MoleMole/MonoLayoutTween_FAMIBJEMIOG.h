#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoLayoutTween; }
namespace System { class Action; }

#define MOLEMOLE_MONOLAYOUTTWEEN_FAMIBJEMIOG_PJBPNDAPLHA_OFFSET UNITYSDK_OFFSET(0x1AD56FE0)
#define MOLEMOLE_MONOLAYOUTTWEEN_FAMIBJEMIOG__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD56FD0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoLayoutTween_FAMIBJEMIOG_TypeDefinitionIndex = 91442;

	class MonoLayoutTween_FAMIBJEMIOG : public ::System::Object
	{
	public:
		::MoleMole::MonoLayoutTween* FNBOEMNMCMG; // 0x10
		::System::Action* ODICOAMIMDA; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_FAMIBJEMIOG__CTOR_OFFSET))(this);
		}

		::System::Void PJBPNDAPLHA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_FAMIBJEMIOG_PJBPNDAPLHA_OFFSET))(this);
		}
	};
}
