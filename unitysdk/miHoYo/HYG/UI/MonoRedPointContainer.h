#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/UI/RedPointType.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::UI { class TextEx; }

#define MIHOYO_HYG_UI_MONOREDPOINTCONTAINER_CACHENUMTEXT_OFFSET UNITYSDK_OFFSET(0x8A64ED0)
#define MIHOYO_HYG_UI_MONOREDPOINTCONTAINER_DISMISSCURRENT_OFFSET UNITYSDK_OFFSET(0x8A64600)
#define MIHOYO_HYG_UI_MONOREDPOINTCONTAINER_FITTOSLOT_OFFSET UNITYSDK_OFFSET(0x8A650A0)
#define MIHOYO_HYG_UI_MONOREDPOINTCONTAINER_GETPREFABPATH_OFFSET UNITYSDK_OFFSET(0x8A64790)
#define MIHOYO_HYG_UI_MONOREDPOINTCONTAINER_LOADTYPEPREFAB_OFFSET UNITYSDK_OFFSET(0x8A64A50)
#define MIHOYO_HYG_UI_MONOREDPOINTCONTAINER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x8A64D10)
#define MIHOYO_HYG_UI_MONOREDPOINTCONTAINER_SHOWNUMREDPOINT_OFFSET UNITYSDK_OFFSET(0x8A642F0)
#define MIHOYO_HYG_UI_MONOREDPOINTCONTAINER_SHOWREDPOINT_OFFSET UNITYSDK_OFFSET(0x8A64C40)
#define MIHOYO_HYG_UI_MONOREDPOINTCONTAINER_SWITCHTYPE_OFFSET UNITYSDK_OFFSET(0x8A64470)
#define MIHOYO_HYG_UI_MONOREDPOINTCONTAINER__CCTOR_OFFSET UNITYSDK_OFFSET(0x8A64DE0)
#define MIHOYO_HYG_UI_MONOREDPOINTCONTAINER__CTOR_OFFSET UNITYSDK_OFFSET(0x8A64C20)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int MonoRedPointContainer_TypeDefinitionIndex = 20297;

	class MonoRedPointContainer : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_TypePrefabNames()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MonoRedPointContainer_TypeDefinitionIndex)->GetStaticField(0x64A8, 2);
		}
		// static const ::System::String* RedPointPrefabDir; // 0x0
		::miHoYo::HYG::UI::RedPointType _currentType; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::GameObject* _currentObj; // 0x28
		::System::UInt32 _currentHandle; // 0x30
		::System::Byte _padding1[0x4];
		::miHoYo::HYG::UI::TextEx* _numText; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOREDPOINTCONTAINER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOREDPOINTCONTAINER__CCTOR_OFFSET))();
		}

		::System::Void ShowNumRedPoint(::System::Int32 E17A35E91D899C60)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOREDPOINTCONTAINER_SHOWNUMREDPOINT_OFFSET))(this, E17A35E91D899C60);
		}

		::System::Void DismissCurrent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOREDPOINTCONTAINER_DISMISSCURRENT_OFFSET))(this);
		}

		static ::System::String* GetPrefabPath(::miHoYo::HYG::UI::RedPointType F010BA7C8BFA63B5)
		{
			return ((::System::String*(*)(::miHoYo::HYG::UI::RedPointType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOREDPOINTCONTAINER_GETPREFABPATH_OFFSET))(F010BA7C8BFA63B5);
		}

		::System::Void SwitchType(::miHoYo::HYG::UI::RedPointType F4F7553A125DEC01, ::System::Nullable_1<::System::Int32> E17A35E91D899C60)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::RedPointType, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOREDPOINTCONTAINER_SWITCHTYPE_OFFSET))(this, F4F7553A125DEC01, E17A35E91D899C60);
		}

		::System::Void ShowRedPoint(::miHoYo::HYG::UI::RedPointType E6898EFA8F58CC6B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::RedPointType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOREDPOINTCONTAINER_SHOWREDPOINT_OFFSET))(this, E6898EFA8F58CC6B);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOREDPOINTCONTAINER_ONDESTROY_OFFSET))(this);
		}

		::System::Void CacheNumText()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOREDPOINTCONTAINER_CACHENUMTEXT_OFFSET))(this);
		}

		::System::Void FitToSlot(::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOREDPOINTCONTAINER_FITTOSLOT_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void LoadTypePrefab(::miHoYo::HYG::UI::RedPointType F010BA7C8BFA63B5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::RedPointType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MONOREDPOINTCONTAINER_LOADTYPEPREFAB_OFFSET))(this, F010BA7C8BFA63B5);
		}
	};
}
