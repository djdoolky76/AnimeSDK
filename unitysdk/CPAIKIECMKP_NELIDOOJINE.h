#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace MoleMole { class UIBigScenePersonalOutWidgetController; }
namespace UnityEngine { class GameObject; }
template <typename T> class DKHLMKMHCDN_1;

#define CPAIKIECMKP_NELIDOOJINE_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x17038850)
#define CPAIKIECMKP_NELIDOOJINE__CTOR_OFFSET UNITYSDK_OFFSET(0x170389A0)

inline static constexpr unsigned int CPAIKIECMKP_NELIDOOJINE_TypeDefinitionIndex = 55647;

class CPAIKIECMKP_NELIDOOJINE : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::GameObject* DBEAIMJOELN; // 0x10
	::DKHLMKMHCDN_1<::MoleMole::UIBigScenePersonalOutWidgetController*>* MLLGCKGDIJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPAIKIECMKP_NELIDOOJINE__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CPAIKIECMKP_NELIDOOJINE_FJGEODACLDF_OFFSET))(this);
	}
};
