#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace MoleMole { class UIMainCityMiniMenuWidgetController; }
namespace UnityEngine { class GameObject; }
template <typename T> class DKHLMKMHCDN_1;

#define NFHDJBPGODI_BICBGIMNPPL_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x137CBFD0)
#define NFHDJBPGODI_BICBGIMNPPL__CTOR_OFFSET UNITYSDK_OFFSET(0x137CC020)

inline static constexpr unsigned int NFHDJBPGODI_BICBGIMNPPL_TypeDefinitionIndex = 59413;

class NFHDJBPGODI_BICBGIMNPPL : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::GameObject* GIHFOAONJHC; // 0x10
	::DKHLMKMHCDN_1<::MoleMole::UIMainCityMiniMenuWidgetController*>* BLCDBPCBPAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFHDJBPGODI_BICBGIMNPPL__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NFHDJBPGODI_BICBGIMNPPL_FJGEODACLDF_OFFSET))(this);
	}
};
