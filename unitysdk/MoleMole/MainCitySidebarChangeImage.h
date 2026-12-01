#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Sprite; }
namespace UnityEngine::UI { class Image; }

#define MOLEMOLE_MAINCITYSIDEBARCHANGEIMAGE_CHANGEIMAGE_OFFSET UNITYSDK_OFFSET(0x1648CD20)
#define MOLEMOLE_MAINCITYSIDEBARCHANGEIMAGE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1648CEF0)
#define MOLEMOLE_MAINCITYSIDEBARCHANGEIMAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1648D0B0)

namespace MoleMole
{
	inline static constexpr unsigned int MainCitySidebarChangeImage_TypeDefinitionIndex = 73289;

	class MainCitySidebarChangeImage : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::UnityEngine::Sprite*>* changeImageList; // 0x18
		::UnityEngine::UI::Image* targetImage; // 0x20
		::System::Int32 HBEFMGCMMEH; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MAINCITYSIDEBARCHANGEIMAGE__CTOR_OFFSET))(this);
		}

		::System::Void ChangeImage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MAINCITYSIDEBARCHANGEIMAGE_CHANGEIMAGE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MAINCITYSIDEBARCHANGEIMAGE_ONENABLE_OFFSET))(this);
		}
	};
}
