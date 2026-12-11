#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define FACERIG_ADDCTRL_GETBLENDSHAPES_OFFSET UNITYSDK_OFFSET(0xBDAB8C0)
#define FACERIG_ADDCTRL_GETDRIVINGOBJECTS_OFFSET UNITYSDK_OFFSET(0xBDAC0A0)
#define FACERIG_ADDCTRL__CTOR_OFFSET UNITYSDK_OFFSET(0xBDAE530)

inline static constexpr unsigned int FaceRig_AddCtrl_TypeDefinitionIndex = 10807;

class FaceRig_AddCtrl : public ::System::Object
{
public:
	::UnityEngine::GameObject* Ctrl; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* controllerToBlendShapes; // 0x18
	::System::Collections::Generic::List_1<::System::Object*>* DrivingObjects; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACERIG_ADDCTRL__CTOR_OFFSET))(this);
	}

	::System::Void GetDrivingObjects(::UnityEngine::GameObject* AA9A376435D39C8A)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + FACERIG_ADDCTRL_GETDRIVINGOBJECTS_OFFSET))(this, AA9A376435D39C8A);
	}

	::System::Void GetBlendShapes(::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::Collections::Generic::List_1<::System::String*>*>* A6C76DE2A69D0CAC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::Collections::Generic::List_1<::System::String*>*>*))((::PBYTE)hIl2Cpp + FACERIG_ADDCTRL_GETBLENDSHAPES_OFFSET))(this, A6C76DE2A69D0CAC);
	}
};
