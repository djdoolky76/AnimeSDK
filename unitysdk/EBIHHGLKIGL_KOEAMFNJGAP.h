#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EBIHHGLKIGL_KOEAMFNJGAP_BCEMHJGCBGK_OFFSET UNITYSDK_OFFSET(0x154B0C60)
#define EBIHHGLKIGL_KOEAMFNJGAP__CTOR_OFFSET UNITYSDK_OFFSET(0x154B0C50)

inline static constexpr unsigned int EBIHHGLKIGL_KOEAMFNJGAP_TypeDefinitionIndex = 89592;

class EBIHHGLKIGL_KOEAMFNJGAP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* NOFEBNLJOID; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_KOEAMFNJGAP__CTOR_OFFSET))(this);
	}

	::System::Boolean BCEMHJGCBGK(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_KOEAMFNJGAP_BCEMHJGCBGK_OFFSET))(this, GKLLGGAELNG);
	}
};
