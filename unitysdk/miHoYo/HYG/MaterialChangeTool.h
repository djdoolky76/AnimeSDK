#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_MATERIALCHANGETOOL_CHANGEMATERIAL_OFFSET UNITYSDK_OFFSET(0xB63E130)
#define MIHOYO_HYG_MATERIALCHANGETOOL_CLEARMATERIAL_OFFSET UNITYSDK_OFFSET(0xB63E050)
#define MIHOYO_HYG_MATERIALCHANGETOOL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB63DED0)
#define MIHOYO_HYG_MATERIALCHANGETOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xB63E500)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MaterialChangeTool_TypeDefinitionIndex = 8295;

	class MaterialChangeTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* _partsToChange; // 0x20
		::UnityEngine::Material* _loadedMaterial; // 0x28
		::System::UInt32 _handle; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MATERIALCHANGETOOL__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MATERIALCHANGETOOL_ONDESTROY_OFFSET))(this);
		}

		::System::Void ChangeMaterial(::System::String* FE06BCD529586865)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MATERIALCHANGETOOL_CHANGEMATERIAL_OFFSET))(this, FE06BCD529586865);
		}

		::System::Void ClearMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MATERIALCHANGETOOL_CLEARMATERIAL_OFFSET))(this);
		}
	};
}
