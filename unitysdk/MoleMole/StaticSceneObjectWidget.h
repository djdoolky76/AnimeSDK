#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MoleMole/StaticSceneObjectListLoopType.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

class ScreenPlayData;
namespace MoleMole { class ScreenPlayer; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class LODGroup; }
namespace UnityEngine { class Material; }

#define MOLEMOLE_STATICSCENEOBJECTWIDGET_AWAKE_OFFSET UNITYSDK_OFFSET(0x1C4E0130)
#define MOLEMOLE_STATICSCENEOBJECTWIDGET_EECCKDKEPEO_OFFSET UNITYSDK_OFFSET(0x1C4E0CF0)
#define MOLEMOLE_STATICSCENEOBJECTWIDGET_JKMNHAIFKNB_OFFSET UNITYSDK_OFFSET(0x1C4E02B0)
#define MOLEMOLE_STATICSCENEOBJECTWIDGET_LJBLPFOMBPF_OFFSET UNITYSDK_OFFSET(0x1C4E0A80)
#define MOLEMOLE_STATICSCENEOBJECTWIDGET_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1C4E0970)
#define MOLEMOLE_STATICSCENEOBJECTWIDGET_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1C4E06F0)
#define MOLEMOLE_STATICSCENEOBJECTWIDGET_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1C4E0590)
#define MOLEMOLE_STATICSCENEOBJECTWIDGET_ONLEAVESCENE_OFFSET UNITYSDK_OFFSET(0x1C4E08F0)
#define MOLEMOLE_STATICSCENEOBJECTWIDGET_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1C4E0870)
#define MOLEMOLE_STATICSCENEOBJECTWIDGET_START_OFFSET UNITYSDK_OFFSET(0x1C4E0230)
#define MOLEMOLE_STATICSCENEOBJECTWIDGET__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C4E0A20)
#define MOLEMOLE_STATICSCENEOBJECTWIDGET__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4E09D0)

namespace MoleMole
{
	inline static constexpr unsigned int StaticSceneObjectWidget_TypeDefinitionIndex = 53650;

	class StaticSceneObjectWidget : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::UnityEngine::Vector3* StaticGet_MACBLCIOGBM()
		{
			return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(StaticSceneObjectWidget_TypeDefinitionIndex)->GetStaticField(0x127F0);
		}
		static ::System::Int32* StaticGet_GPMAFFBIAJI()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(StaticSceneObjectWidget_TypeDefinitionIndex)->GetStaticField(0x127FC);
		}
		::MoleMole::ScreenPlayer* CLIBGLEMJFE; // 0x18
		::MoleMole::StaticSceneObjectListLoopType playMode; // 0x20
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::ScreenPlayData*>* playList; // 0x28
		::System::Boolean muteSound; // 0x30
		::System::Byte _padding1[0x7];
		::UnityEngine::LODGroup* JGLHIDBKEJP; // 0x38
		::Il2CppArray<::UnityEngine::Material*>* AKGDCCADDOH; // 0x40
		::System::Boolean isDebug; // 0x48
		::System::Boolean overrideInitIntensity; // 0x49
		::System::Byte _padding2[0x2];
		::System::Single initIntensity; // 0x4C
		::Foundation::Coroutine::CoroutineHandle EJEOINNDPAK; // 0x50
		::System::Boolean _forceUpdate; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICSCENEOBJECTWIDGET__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_STATICSCENEOBJECTWIDGET__CCTOR_OFFSET))();
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICSCENEOBJECTWIDGET_AWAKE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICSCENEOBJECTWIDGET_START_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICSCENEOBJECTWIDGET_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICSCENEOBJECTWIDGET_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICSCENEOBJECTWIDGET_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnLeaveScene()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICSCENEOBJECTWIDGET_ONLEAVESCENE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICSCENEOBJECTWIDGET_ONDESTROY_OFFSET))(this);
		}

		::System::Void LJBLPFOMBPF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICSCENEOBJECTWIDGET_LJBLPFOMBPF_OFFSET))(this);
		}

		::System::Void JKMNHAIFKNB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICSCENEOBJECTWIDGET_JKMNHAIFKNB_OFFSET))(this);
		}

		::System::Boolean EECCKDKEPEO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_STATICSCENEOBJECTWIDGET_EECCKDKEPEO_OFFSET))(this);
		}
	};
}
