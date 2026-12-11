#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }

#define TRAINDOORCTRL_CLOSE_OFFSET UNITYSDK_OFFSET(0xAEEA050)
#define TRAINDOORCTRL_FINDDOOR_OFFSET UNITYSDK_OFFSET(0xAEE9420)
#define TRAINDOORCTRL_FINDMATERIAL_OFFSET UNITYSDK_OFFSET(0xAEE9530)
#define TRAINDOORCTRL_FLASHING_OFFSET UNITYSDK_OFFSET(0xAEE98B0)
#define TRAINDOORCTRL_LIGHTOFF_OFFSET UNITYSDK_OFFSET(0xAEE99A0)
#define TRAINDOORCTRL_LIGHTON_OFFSET UNITYSDK_OFFSET(0xAEE9E40)
#define TRAINDOORCTRL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xAEEA1D0)
#define TRAINDOORCTRL_OPEN_OFFSET UNITYSDK_OFFSET(0xAEEA110)
#define TRAINDOORCTRL_SETLIGHTSTATE_OFFSET UNITYSDK_OFFSET(0xAEE9F00)
#define TRAINDOORCTRL_UPDATE_OFFSET UNITYSDK_OFFSET(0xAEE9A40)
#define TRAINDOORCTRL__CTOR_OFFSET UNITYSDK_OFFSET(0xAEE9830)

inline static constexpr unsigned int TrainDoorCtrl_TypeDefinitionIndex = 616;

class TrainDoorCtrl : public ::UnityEngine::MonoBehaviour
{
public:
	static ::TrainDoorCtrl** StaticGet_instance()
	{
		return (::TrainDoorCtrl**)Il2CppClass::FromTypeDefinitionIndex(TrainDoorCtrl_TypeDefinitionIndex)->GetStaticField(0xA570, 2);
	}
	::UnityEngine::Animator* _animator; // 0x20
	::System::String* lightMaterialName; // 0x28
	::UnityEngine::Material* _material; // 0x30
	::System::Single interval; // 0x38
	::System::Single duration; // 0x3C
	::UnityEngine::Transform* doorL; // 0x40
	::UnityEngine::Transform* doorR; // 0x48
	::System::Boolean needOffLight; // 0x50
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 oldDoorPos; // 0x54
	::System::Boolean isFlashing; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRAINDOORCTRL__CTOR_OFFSET))(this);
	}

	::System::Void FindDoor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRAINDOORCTRL_FINDDOOR_OFFSET))(this);
	}

	::System::Void FindMaterial()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRAINDOORCTRL_FINDMATERIAL_OFFSET))(this);
	}

	::System::Collections::IEnumerator* Flashing()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + TRAINDOORCTRL_FLASHING_OFFSET))(this);
	}

	::System::Void LightOff()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRAINDOORCTRL_LIGHTOFF_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRAINDOORCTRL_UPDATE_OFFSET))(this);
	}

	::System::Void LightOn()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRAINDOORCTRL_LIGHTON_OFFSET))(this);
	}

	::System::Void SetLightState(::System::Boolean A28AE8E25EF04884)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + TRAINDOORCTRL_SETLIGHTSTATE_OFFSET))(this, A28AE8E25EF04884);
	}

	::System::Void Close()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRAINDOORCTRL_CLOSE_OFFSET))(this);
	}

	::System::Void Open()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRAINDOORCTRL_OPEN_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRAINDOORCTRL_ONENABLE_OFFSET))(this);
	}
};
