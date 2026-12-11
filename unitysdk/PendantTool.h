#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"

class Pendant;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define PENDANTTOOL_GETPENDANTPOS_OFFSET UNITYSDK_OFFSET(0xBD67B90)
#define PENDANTTOOL_UPDATEINFO_OFFSET UNITYSDK_OFFSET(0xBD678E0)
#define PENDANTTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xBD67B70)

inline static constexpr unsigned int PendantTool_TypeDefinitionIndex = 10654;

class PendantTool : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Collections::Generic::List_1<::Pendant*>* pendants; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PENDANTTOOL__CTOR_OFFSET))(this);
	}

	::System::Void UpdateInfo(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* F047893CE32DE43E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + PENDANTTOOL_UPDATEINFO_OFFSET))(this, F047893CE32DE43E);
	}

	::UnityEngine::Transform* GetPendantPos(::miHoYo::HYG::FaceDir BCE7ABB9696C7107)
	{
		return ((::UnityEngine::Transform*(*)(::PVOID, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + PENDANTTOOL_GETPENDANTPOS_OFFSET))(this, BCE7ABB9696C7107);
	}
};
