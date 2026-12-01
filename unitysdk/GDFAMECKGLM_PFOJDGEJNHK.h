#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define GDFAMECKGLM_PFOJDGEJNHK_HOLBHAAMCAB_OFFSET UNITYSDK_OFFSET(0x145D6980)
#define GDFAMECKGLM_PFOJDGEJNHK__CTOR_OFFSET UNITYSDK_OFFSET(0x145D6970)

inline static constexpr unsigned int GDFAMECKGLM_PFOJDGEJNHK_TypeDefinitionIndex = 63757;

class GDFAMECKGLM_PFOJDGEJNHK : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10
	::UnityEngine::GameObject* JJMFEMADOOL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFAMECKGLM_PFOJDGEJNHK__CTOR_OFFSET))(this);
	}

	::System::Void HOLBHAAMCAB(::System::Collections::Generic::List_1<::Foundation::AssetPath>* NODLNCNMJKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Foundation::AssetPath>*))((::PBYTE)hIl2Cpp + GDFAMECKGLM_PFOJDGEJNHK_HOLBHAAMCAB_OFFSET))(this, NODLNCNMJKP);
	}
};
