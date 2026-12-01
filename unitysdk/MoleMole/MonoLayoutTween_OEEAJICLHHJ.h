#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoLayoutTween; }
namespace System { class Action; }

#define MOLEMOLE_MONOLAYOUTTWEEN_OEEAJICLHHJ_MCODGLLAILG_OFFSET UNITYSDK_OFFSET(0x12ABEC50)
#define MOLEMOLE_MONOLAYOUTTWEEN_OEEAJICLHHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12ABEC40)

namespace MoleMole
{
	inline static constexpr unsigned int MonoLayoutTween_OEEAJICLHHJ_TypeDefinitionIndex = 91440;

	class MonoLayoutTween_OEEAJICLHHJ : public ::System::Object
	{
	public:
		::MoleMole::MonoLayoutTween* FNBOEMNMCMG; // 0x10
		::System::Action* ODICOAMIMDA; // 0x18
		::System::Single CEHNGCHBFEO; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_OEEAJICLHHJ__CTOR_OFFSET))(this);
		}

		::System::Void MCODGLLAILG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLAYOUTTWEEN_OEEAJICLHHJ_MCODGLLAILG_OFFSET))(this);
		}
	};
}
