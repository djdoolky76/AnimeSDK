#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rect.h"

#define MOLEMOLE_DEVICEADAPTDATA_CENNBBEDHMB_OFFSET UNITYSDK_OFFSET(0x19514CF0)
#define MOLEMOLE_DEVICEADAPTDATA_GBHDCHGIFDJ_OFFSET UNITYSDK_OFFSET(0x19514C60)
#define MOLEMOLE_DEVICEADAPTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x19514C10)

namespace MoleMole
{
	inline static constexpr unsigned int DeviceAdaptData_TypeDefinitionIndex = 90883;

	class DeviceAdaptData : public ::System::Object
	{
	public:
		::System::Single dpi; // 0x10
		::System::Int32 height; // 0x14
		::System::Int32 width; // 0x18
		::System::Byte _padding0[0x4];
		::Il2CppArray<::UnityEngine::Rect>* cutoutsLeft; // 0x20
		::Il2CppArray<::UnityEngine::Rect>* cutoutsRight; // 0x28
		::UnityEngine::Rect safeAreaLeft; // 0x30
		::UnityEngine::Rect safeAreaRight; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DEVICEADAPTDATA__CTOR_OFFSET))(this);
		}

		::System::Single GBHDCHGIFDJ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DEVICEADAPTDATA_GBHDCHGIFDJ_OFFSET))(this);
		}

		::System::Single CENNBBEDHMB()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DEVICEADAPTDATA_CENNBBEDHMB_OFFSET))(this);
		}
	};
}
