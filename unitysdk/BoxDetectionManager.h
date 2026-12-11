#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }

#define BOXDETECTIONMANAGER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB6209C0)
#define BOXDETECTIONMANAGER_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xB620890)
#define BOXDETECTIONMANAGER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB61FC10)
#define BOXDETECTIONMANAGER_SETSWITCHVALUE_OFFSET UNITYSDK_OFFSET(0xB620410)
#define BOXDETECTIONMANAGER_UPDATEBOUNDS_OFFSET UNITYSDK_OFFSET(0xB6202E0)
#define BOXDETECTIONMANAGER_UPDATEBOXSETTINGS_OFFSET UNITYSDK_OFFSET(0xB620740)
#define BOXDETECTIONMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xB61FBD0)
#define BOXDETECTIONMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xB620BD0)

inline static constexpr unsigned int BoxDetectionManager_TypeDefinitionIndex = 8232;

class BoxDetectionManager : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::String** StaticGet_KeywordENABLE_ALPHA_TEST()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BoxDetectionManager_TypeDefinitionIndex)->GetStaticField(0xC738, 2);
	}
	static ::System::Int32* StaticGet_DitherMaskOn()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BoxDetectionManager_TypeDefinitionIndex)->GetStaticField(0x7E78, 1);
	}
	static ::System::Int32* StaticGet_BlendMode()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BoxDetectionManager_TypeDefinitionIndex)->GetStaticField(0x7E7C, 1);
	}
	::UnityEngine::Vector3 boxSize; // 0x20
	::UnityEngine::LayerMask targetLayers; // 0x2C
	::UnityEngine::Bounds _boxBounds; // 0x30
	::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* _processedRenderers; // 0x48
	::UnityEngine::MaterialPropertyBlock* _mbp; // 0x50
	::System::Single _blendModeCache; // 0x58
	::System::Byte _padding0[0x4];
	::Il2CppArray<::UnityEngine::Material*>* _materials; // 0x60
	::Il2CppArray<::UnityEngine::Material*>* _sharedMaterials; // 0x68

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BOXDETECTIONMANAGER__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOXDETECTIONMANAGER__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOXDETECTIONMANAGER_ONENABLE_OFFSET))(this);
	}

	::System::Void UpdateBoxSettings(::UnityEngine::Vector3 E1E8C8F18021D26C, ::UnityEngine::Vector3 EB08458E5DF850F3)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BOXDETECTIONMANAGER_UPDATEBOXSETTINGS_OFFSET))(this, E1E8C8F18021D26C, EB08458E5DF850F3);
	}

	::System::Void SetSwitchValue(::System::Boolean E195662459BB85EA, ::UnityEngine::Renderer* F26691687C13D378, ::Il2CppArray<::UnityEngine::Material*>* A908C40D70F0539A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Renderer*, ::Il2CppArray<::UnityEngine::Material*>*))((::PBYTE)hIl2Cpp + BOXDETECTIONMANAGER_SETSWITCHVALUE_OFFSET))(this, E195662459BB85EA, F26691687C13D378, A908C40D70F0539A);
	}

	::System::Void OnDrawGizmosSelected()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOXDETECTIONMANAGER_ONDRAWGIZMOSSELECTED_OFFSET))(this);
	}

	::System::Void UpdateBounds()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOXDETECTIONMANAGER_UPDATEBOUNDS_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOXDETECTIONMANAGER_ONDISABLE_OFFSET))(this);
	}
};
