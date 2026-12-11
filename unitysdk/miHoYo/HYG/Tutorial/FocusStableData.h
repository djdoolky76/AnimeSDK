#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_TUTORIAL_FOCUSSTABLEDATA_CHECKPOSITIONSTABLE_OFFSET UNITYSDK_OFFSET(0xCCC0260)
#define MIHOYO_HYG_TUTORIAL_FOCUSSTABLEDATA_CHECKROTATIONSTABLE_OFFSET UNITYSDK_OFFSET(0xCCC0810)
#define MIHOYO_HYG_TUTORIAL_FOCUSSTABLEDATA_CHECKSCALESTABLE_OFFSET UNITYSDK_OFFSET(0xCCC06B0)
#define MIHOYO_HYG_TUTORIAL_FOCUSSTABLEDATA_CHECKSTABLE_OFFSET UNITYSDK_OFFSET(0xCCC04C0)
#define MIHOYO_HYG_TUTORIAL_FOCUSSTABLEDATA_GET_ISSTABLE_OFFSET UNITYSDK_OFFSET(0xCCBFE20)
#define MIHOYO_HYG_TUTORIAL_FOCUSSTABLEDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCCBFFC0)
#define MIHOYO_HYG_TUTORIAL_FOCUSSTABLEDATA_ISVECTOREQUAL_1_OFFSET UNITYSDK_OFFSET(0xCCC00D0)
#define MIHOYO_HYG_TUTORIAL_FOCUSSTABLEDATA_ISVECTOREQUAL_OFFSET UNITYSDK_OFFSET(0xCCBFE30)
#define MIHOYO_HYG_TUTORIAL_FOCUSSTABLEDATA_RESET_OFFSET UNITYSDK_OFFSET(0xCCC03C0)
#define MIHOYO_HYG_TUTORIAL_FOCUSSTABLEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xCCC0240)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int FocusStableData_TypeDefinitionIndex = 15982;

	class FocusStableData : public ::System::Object
	{
	public:
		::System::UInt32 stableNeedFrameCount; // 0x10
		::System::Boolean checkPosition; // 0x14
		::System::Byte _padding0[0x3];
		::System::Single positionMinDiff; // 0x18
		::System::Boolean checkScale; // 0x1C
		::System::Byte _padding1[0x3];
		::System::Single scaleMinDiff; // 0x20
		::System::Boolean checkRotation; // 0x24
		::System::Byte _padding2[0x3];
		::System::Single rotationMinDiff; // 0x28
		::System::UInt32 stableFrameCount; // 0x2C
		::System::Boolean _isStable; // 0x30
		::System::Byte _padding3[0x3];
		::UnityEngine::Vector3 lastPosition; // 0x34
		::UnityEngine::Vector3 lastScale; // 0x40
		::UnityEngine::Vector3 lastRotation; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_FOCUSSTABLEDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean get_isStable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_FOCUSSTABLEDATA_GET_ISSTABLE_OFFSET))(this);
		}

		::System::Boolean IsVectorEqual(::UnityEngine::Vector3 BF834F5665C88EA2, ::UnityEngine::Vector3 E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_FOCUSSTABLEDATA_ISVECTOREQUAL_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_FOCUSSTABLEDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean IsVectorEqual_1(::UnityEngine::Vector3 BF834F5665C88EA2, ::UnityEngine::Vector3 E127E220E7FA5ED0, ::System::Single A84D1AC1B38087C1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_FOCUSSTABLEDATA_ISVECTOREQUAL_1_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0, A84D1AC1B38087C1);
		}

		::System::Boolean CheckPositionStable(::UnityEngine::Transform* FC109E6EB61D841E)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_FOCUSSTABLEDATA_CHECKPOSITIONSTABLE_OFFSET))(this, FC109E6EB61D841E);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_FOCUSSTABLEDATA_RESET_OFFSET))(this);
		}

		::System::Boolean CheckStable(::UnityEngine::Transform* FC109E6EB61D841E, ::UnityEngine::GameObject* ACD87A545B888497)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_FOCUSSTABLEDATA_CHECKSTABLE_OFFSET))(this, FC109E6EB61D841E, ACD87A545B888497);
		}

		::System::Boolean CheckScaleStable(::UnityEngine::Transform* FC109E6EB61D841E)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_FOCUSSTABLEDATA_CHECKSCALESTABLE_OFFSET))(this, FC109E6EB61D841E);
		}

		::System::Boolean CheckRotationStable(::UnityEngine::Transform* FC109E6EB61D841E)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_FOCUSSTABLEDATA_CHECKROTATIONSTABLE_OFFSET))(this, FC109E6EB61D841E);
		}
	};
}
