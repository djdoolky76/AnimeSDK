#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_NAPCAMERAS_UTILS_DEBUGDRAW_AWAKE_OFFSET UNITYSDK_OFFSET(0x1B436DB0)
#define MOLEMOLE_NAPCAMERAS_UTILS_DEBUGDRAW_UPDATE_OFFSET UNITYSDK_OFFSET(0x1B436F60)
#define MOLEMOLE_NAPCAMERAS_UTILS_DEBUGDRAW__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B4371E0)
#define MOLEMOLE_NAPCAMERAS_UTILS_DEBUGDRAW__CTOR_OFFSET UNITYSDK_OFFSET(0x1B437190)

namespace MoleMole::NAPCameras::Utils
{
	inline static constexpr unsigned int DebugDraw_TypeDefinitionIndex = 80070;

	class DebugDraw : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::MoleMole::NAPCameras::Utils::DebugDraw** StaticGet_FANKJIKKAJJ()
		{
			return (::MoleMole::NAPCameras::Utils::DebugDraw**)Il2CppClass::FromTypeDefinitionIndex(DebugDraw_TypeDefinitionIndex)->GetStaticField(0x4E1B0);
		}
		static ::System::Boolean* StaticGet_Enabled()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DebugDraw_TypeDefinitionIndex)->GetStaticField(0x12F50);
		}
		::UnityEngine::GameObject* LFOCMNOIOHL; // 0x18
		::Il2CppArray<::System::Object*>* AHIAFFHKCNB; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPCAMERAS_UTILS_DEBUGDRAW__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_NAPCAMERAS_UTILS_DEBUGDRAW__CCTOR_OFFSET))();
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPCAMERAS_UTILS_DEBUGDRAW_AWAKE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPCAMERAS_UTILS_DEBUGDRAW_UPDATE_OFFSET))(this);
		}
	};
}
