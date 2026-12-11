#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine::UI { class Graphic; }

#define SOFTSHAPEMASK2DCONFIG_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD4D18B0)
#define SOFTSHAPEMASK2DCONFIG_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xD4D0EB0)
#define SOFTSHAPEMASK2DCONFIG_REFRESHMATERIAL_OFFSET UNITYSDK_OFFSET(0xD4D0FC0)
#define SOFTSHAPEMASK2DCONFIG_UPDATE_OFFSET UNITYSDK_OFFSET(0xD4D1730)
#define SOFTSHAPEMASK2DCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD4D0D90)

inline static constexpr unsigned int SoftShapeMask2DConfig_TypeDefinitionIndex = 18776;

class SoftShapeMask2DConfig : public ::UnityEngine::MonoBehaviour
{
public:
	// static const ::System::Int32 _maxCount = 0x5; // 0x0
	::System::Collections::Generic::List_1<::System::Object*>* Shapes; // 0x20
	::UnityEngine::Material* templateMaterial; // 0x28
	::UnityEngine::Material* uiMaterial; // 0x30
	::UnityEngine::UI::Graphic* maskableGraphic; // 0x38
	::Il2CppArray<::UnityEngine::Vector4>* _circleSoftRectArray; // 0x40
	::Il2CppArray<::UnityEngine::Vector4>* _rectangSoftRectArray; // 0x48
	::Il2CppArray<::UnityEngine::Vector4>* _rectangSoftSizeArray; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SOFTSHAPEMASK2DCONFIG__CTOR_OFFSET))(this);
	}

	::System::Void OnValidate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SOFTSHAPEMASK2DCONFIG_ONVALIDATE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SOFTSHAPEMASK2DCONFIG_UPDATE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SOFTSHAPEMASK2DCONFIG_ONENABLE_OFFSET))(this);
	}

	::System::Void RefreshMaterial()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SOFTSHAPEMASK2DCONFIG_REFRESHMATERIAL_OFFSET))(this);
	}
};
