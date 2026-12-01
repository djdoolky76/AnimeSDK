#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace MoleMole { class UIMainCityMiniMenuWidgetController; }
namespace UnityEngine { class GameObject; }
template <typename T> class DKHLMKMHCDN_1;

#define GCOFDNPEDMP_NDGCJMBGHHG_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x14086080)
#define GCOFDNPEDMP_NDGCJMBGHHG__CTOR_OFFSET UNITYSDK_OFFSET(0x140860D0)

inline static constexpr unsigned int GCOFDNPEDMP_NDGCJMBGHHG_TypeDefinitionIndex = 56851;

class GCOFDNPEDMP_NDGCJMBGHHG : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::GameObject* GIHFOAONJHC; // 0x10
	::DKHLMKMHCDN_1<::MoleMole::UIMainCityMiniMenuWidgetController*>* BLCDBPCBPAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCOFDNPEDMP_NDGCJMBGHHG__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GCOFDNPEDMP_NDGCJMBGHHG_FJGEODACLDF_OFFSET))(this);
	}
};
