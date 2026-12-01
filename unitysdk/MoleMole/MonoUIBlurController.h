#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class EventArgs; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_MONOUIBLURCONTROLLER_AHAAEAPKBMB_OFFSET UNITYSDK_OFFSET(0x1726A3A0)
#define MOLEMOLE_MONOUIBLURCONTROLLER_FDKPHIDKPJI_OFFSET UNITYSDK_OFFSET(0x17269B80)
#define MOLEMOLE_MONOUIBLURCONTROLLER_HANDLEEVENTS_OFFSET UNITYSDK_OFFSET(0x17269D30)
#define MOLEMOLE_MONOUIBLURCONTROLLER_IEHGMGJKPMD_OFFSET UNITYSDK_OFFSET(0x1726A1C0)
#define MOLEMOLE_MONOUIBLURCONTROLLER_IENJDMMNEJB_OFFSET UNITYSDK_OFFSET(0x1726A250)
#define MOLEMOLE_MONOUIBLURCONTROLLER_JFOGCHIIIOF_OFFSET UNITYSDK_OFFSET(0x1726A3F0)
#define MOLEMOLE_MONOUIBLURCONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17269900)
#define MOLEMOLE_MONOUIBLURCONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17269540)
#define MOLEMOLE_MONOUIBLURCONTROLLER_START_OFFSET UNITYSDK_OFFSET(0x17269350)
#define MOLEMOLE_MONOUIBLURCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1726A170)

namespace MoleMole
{
	inline static constexpr unsigned int MonoUIBlurController_TypeDefinitionIndex = 80949;

	class MonoUIBlurController : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean needGraphicRaycast; // 0x18
		::System::Byte _padding0[0x7];
		::Il2CppArray<::UnityEngine::GameObject*>* affectTrans; // 0x20
		::System::Int32 GNLFIJLGMEM; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIBLURCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIBLURCONTROLLER_START_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIBLURCONTROLLER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIBLURCONTROLLER_ONDISABLE_OFFSET))(this);
		}

		::System::Void HandleEvents(::System::EventArgs* MIEGNJFBCIO)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIBLURCONTROLLER_HANDLEEVENTS_OFFSET))(this, MIEGNJFBCIO);
		}

		::System::Void IEHGMGJKPMD(::System::Int32 DOCGBHICNOA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIBLURCONTROLLER_IEHGMGJKPMD_OFFSET))(this, DOCGBHICNOA);
		}

		::System::Void IENJDMMNEJB(::System::Int32 DOCGBHICNOA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIBLURCONTROLLER_IENJDMMNEJB_OFFSET))(this, DOCGBHICNOA);
		}

		::System::Void FDKPHIDKPJI(::System::Int32 IDHKCLCPPFK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIBLURCONTROLLER_FDKPHIDKPJI_OFFSET))(this, IDHKCLCPPFK);
		}

		::System::Void AHAAEAPKBMB(::System::Int32 DOCGBHICNOA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIBLURCONTROLLER_AHAAEAPKBMB_OFFSET))(this, DOCGBHICNOA);
		}

		::System::Void JFOGCHIIIOF(::System::Int32 DOCGBHICNOA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIBLURCONTROLLER_JFOGCHIIIOF_OFFSET))(this, DOCGBHICNOA);
		}
	};
}
