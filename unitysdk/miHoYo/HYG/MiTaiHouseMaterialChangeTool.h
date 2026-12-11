#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class BBFAB74C58606894;
class F14153724FBB4353;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }

#define MIHOYO_HYG_MITAIHOUSEMATERIALCHANGETOOL_APPLYMATERIALNATIVE_OFFSET UNITYSDK_OFFSET(0xA0DDAF0)
#define MIHOYO_HYG_MITAIHOUSEMATERIALCHANGETOOL_CHANGEMATERIALS_OFFSET UNITYSDK_OFFSET(0xA0DDEE0)
#define MIHOYO_HYG_MITAIHOUSEMATERIALCHANGETOOL_CHANGEMATERIAL_OFFSET UNITYSDK_OFFSET(0xA0DD150)
#define MIHOYO_HYG_MITAIHOUSEMATERIALCHANGETOOL_FINDRENDERERHANDLE_OFFSET UNITYSDK_OFFSET(0xA0DD740)
#define MIHOYO_HYG_MITAIHOUSEMATERIALCHANGETOOL_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA0DD0A0)
#define MIHOYO_HYG_MITAIHOUSEMATERIALCHANGETOOL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA0DDC70)
#define MIHOYO_HYG_MITAIHOUSEMATERIALCHANGETOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xA0DDDA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiTaiHouseMaterialChangeTool_TypeDefinitionIndex = 23811;

	class MiTaiHouseMaterialChangeTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* _roofParts; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* _doorParts; // 0x28
		::BBFAB74C58606894* _rendererGroupHandle; // 0x30
		::UnityEngine::Material* _roofMaterial; // 0x38
		::UnityEngine::Material* _doorMaterial; // 0x40
		::System::UInt32 _roofMatHandle; // 0x48
		::System::UInt32 _doorMatHandle; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIHOUSEMATERIALCHANGETOOL__CTOR_OFFSET))(this);
		}

		::System::Void Initialize(::BBFAB74C58606894* AAD4E81BA01BC006)
		{
			return ((::System::Void(*)(::PVOID, ::BBFAB74C58606894*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIHOUSEMATERIALCHANGETOOL_INITIALIZE_OFFSET))(this, AAD4E81BA01BC006);
		}

		::System::Void ChangeMaterial(::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* EDFAC0C051F1EA74, ::UnityEngine::Material*& E9AA98C49BC9BE98, ::System::UInt32& E60C781D5FF2FD9B, ::System::String* FE06BCD529586865)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*, ::UnityEngine::Material*&, ::System::UInt32&, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIHOUSEMATERIALCHANGETOOL_CHANGEMATERIAL_OFFSET))(this, EDFAC0C051F1EA74, E9AA98C49BC9BE98, E60C781D5FF2FD9B, FE06BCD529586865);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIHOUSEMATERIALCHANGETOOL_ONDESTROY_OFFSET))(this);
		}

		::System::Void ApplyMaterialNative(::UnityEngine::Renderer* B139C40FA156547E, ::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIHOUSEMATERIALCHANGETOOL_APPLYMATERIALNATIVE_OFFSET))(this, B139C40FA156547E, B81365029BF3C26C);
		}

		::F14153724FBB4353* FindRendererHandle(::UnityEngine::Renderer* B139C40FA156547E)
		{
			return ((::F14153724FBB4353*(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIHOUSEMATERIALCHANGETOOL_FINDRENDERERHANDLE_OFFSET))(this, B139C40FA156547E);
		}

		::System::Void ChangeMaterials(::System::String* A53BECA996D85752, ::System::String* E2A99DC9EA236AD2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIHOUSEMATERIALCHANGETOOL_CHANGEMATERIALS_OFFSET))(this, A53BECA996D85752, E2A99DC9EA236AD2);
		}
	};
}
