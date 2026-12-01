#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoEffectSubpartClampMoving_GPOHDBFHJPH.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOEFFECTSUBPARTCLAMPMOVING_EJNOCDLGEII_OFFSET UNITYSDK_OFFSET(0x1955B090)
#define MOLEMOLE_MONOEFFECTSUBPARTCLAMPMOVING_HIEEEIFAPIL_OFFSET UNITYSDK_OFFSET(0x1955B030)
#define MOLEMOLE_MONOEFFECTSUBPARTCLAMPMOVING_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1955A610)
#define MOLEMOLE_MONOEFFECTSUBPARTCLAMPMOVING_MOMPAGGCGNO_OFFSET UNITYSDK_OFFSET(0x1955A480)
#define MOLEMOLE_MONOEFFECTSUBPARTCLAMPMOVING_OGBIOAILLCO_OFFSET UNITYSDK_OFFSET(0x1955A1B0)
#define MOLEMOLE_MONOEFFECTSUBPARTCLAMPMOVING_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1955A3C0)
#define MOLEMOLE_MONOEFFECTSUBPARTCLAMPMOVING_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1955A0F0)
#define MOLEMOLE_MONOEFFECTSUBPARTCLAMPMOVING__CTOR_OFFSET UNITYSDK_OFFSET(0x1955AFB0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoEffectSubpartClampMoving_TypeDefinitionIndex = 96680;

	class MonoEffectSubpartClampMoving : public ::UnityEngine::MonoBehaviour
	{
	public:
		::MoleMole::MonoEffectSubpartClampMoving_GPOHDBFHJPH clampPositionMode; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* ILMBIAFPJDA; // 0x20
		::UnityEngine::Transform* clampChildMoveTransform; // 0x28
		::System::Single clampRatio; // 0x30
		::System::Byte _padding1[0x4];
		::UnityEngine::AnimationCurve* distanceClampRatioCurve; // 0x38
		::System::Single miniMoveDistance; // 0x40
		::System::Boolean GJBDLFJGOMH; // 0x44
		::System::Byte _padding2[0x3];
		::UnityEngine::Vector3 ADMCDELBEKP; // 0x48
		::UnityEngine::Vector3 IHAHNAMNBPJ; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTSUBPARTCLAMPMOVING__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTSUBPARTCLAMPMOVING_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTSUBPARTCLAMPMOVING_ONDISABLE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTSUBPARTCLAMPMOVING_LATEUPDATE_OFFSET))(this);
		}

		::System::Void OGBIOAILLCO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTSUBPARTCLAMPMOVING_OGBIOAILLCO_OFFSET))(this);
		}

		::System::Void HIEEEIFAPIL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTSUBPARTCLAMPMOVING_HIEEEIFAPIL_OFFSET))(this);
		}

		::System::Void EJNOCDLGEII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTSUBPARTCLAMPMOVING_EJNOCDLGEII_OFFSET))(this);
		}

		::System::Void MOMPAGGCGNO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTSUBPARTCLAMPMOVING_MOMPAGGCGNO_OFFSET))(this);
		}
	};
}
