#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBangkovItemInfoWidgetController_Context; }
namespace UnityEngine { class Transform; }

#define KLCDEONNODC_FOJNKEIDNHO__CTOR_OFFSET UNITYSDK_OFFSET(0x18145A00)

inline static constexpr unsigned int KLCDEONNODC_FOJNKEIDNHO_TypeDefinitionIndex = 86301;

class KLCDEONNODC_FOJNKEIDNHO : public ::System::Object
{
public:
	::MoleMole::UIBangkovItemInfoWidgetController_Context* IPLFPALKGGO; // 0x10
	::UnityEngine::Transform* IHLDAGIKMKN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLCDEONNODC_FOJNKEIDNHO__CTOR_OFFSET))(this);
	}
};
