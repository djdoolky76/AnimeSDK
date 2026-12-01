#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class ALDNJGKAKPO;
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define LFHOBADNPDD_BINDENTITY_OFFSET UNITYSDK_OFFSET(0x16811C90)
#define LFHOBADNPDD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16811C00)
#define LFHOBADNPDD_HIDEENERGYBAR_OFFSET UNITYSDK_OFFSET(0x16811CE0)
#define LFHOBADNPDD_ONAVATARPROPERTYCHANGE_OFFSET UNITYSDK_OFFSET(0x16811C40)
#define LFHOBADNPDD_SHOWENERGYBAR_OFFSET UNITYSDK_OFFSET(0x16811D30)
#define LFHOBADNPDD__CTOR_OFFSET UNITYSDK_OFFSET(0x16811BF0)

inline static constexpr unsigned int LFHOBADNPDD_TypeDefinitionIndex = 81651;

class LFHOBADNPDD : public ::System::Object
{
public:
	::UnityEngine::GameObject* LAENPAEDPKJ; // 0x10
	::UnityEngine::Transform* KACNNMCEOBJ; // 0x18

	::System::Void _ctor(::UnityEngine::Transform* FLMBHOFPEPN, ::UnityEngine::GameObject* KGCOAKDIGHP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + LFHOBADNPDD__CTOR_OFFSET))(this, FLMBHOFPEPN, KGCOAKDIGHP);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHOBADNPDD_DISPOSE_OFFSET))(this);
	}

	::System::Void OnAvatarPropertyChange(::ALDNJGKAKPO* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::ALDNJGKAKPO*))((::PBYTE)hIl2Cpp + LFHOBADNPDD_ONAVATARPROPERTYCHANGE_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void BindEntity(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + LFHOBADNPDD_BINDENTITY_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void HideEnergyBar()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHOBADNPDD_HIDEENERGYBAR_OFFSET))(this);
	}

	::System::Void ShowEnergyBar()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHOBADNPDD_SHOWENERGYBAR_OFFSET))(this);
	}
};
