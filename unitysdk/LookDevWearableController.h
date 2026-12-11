#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LookDevController.h"
#include "unitysdk/UnityEngine/Color.h"

class LookDevControllerManager;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define LOOKDEVWEARABLECONTROLLER_CREATETHIRDCLASSIFYTOWEARABLE_OFFSET UNITYSDK_OFFSET(0xD3EB7E0)
#define LOOKDEVWEARABLECONTROLLER_EDITORINIT_OFFSET UNITYSDK_OFFSET(0xD3EB150)
#define LOOKDEVWEARABLECONTROLLER_EDITORTICK_OFFSET UNITYSDK_OFFSET(0xD3EB4C0)
#define LOOKDEVWEARABLECONTROLLER_GETWEARABLELIST_OFFSET UNITYSDK_OFFSET(0xD3EB8F0)
#define LOOKDEVWEARABLECONTROLLER_INITINTERNAL_OFFSET UNITYSDK_OFFSET(0xD3EB200)
#define LOOKDEVWEARABLECONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xD3EC370)
#define LOOKDEVWEARABLECONTROLLER_ONCOLORCHANGED_OFFSET UNITYSDK_OFFSET(0xD3EC2B0)
#define LOOKDEVWEARABLECONTROLLER_ONWEARABLECHANGED_1_OFFSET UNITYSDK_OFFSET(0xD3EB060)
#define LOOKDEVWEARABLECONTROLLER_ONWEARABLECHANGED_OFFSET UNITYSDK_OFFSET(0xD3EAFA0)
#define LOOKDEVWEARABLECONTROLLER_PUTONDEFAULT_OFFSET UNITYSDK_OFFSET(0xD3EBEF0)
#define LOOKDEVWEARABLECONTROLLER_RESETWEARABLEEDITOR_OFFSET UNITYSDK_OFFSET(0xD3EB990)
#define LOOKDEVWEARABLECONTROLLER_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xD3EB600)
#define LOOKDEVWEARABLECONTROLLER_TICK_OFFSET UNITYSDK_OFFSET(0xD3EB6A0)
#define LOOKDEVWEARABLECONTROLLER_TRYGETCATEGORYITEM_OFFSET UNITYSDK_OFFSET(0xD3EBA90)
#define LOOKDEVWEARABLECONTROLLER_TRYGETWEARABLEITEM_OFFSET UNITYSDK_OFFSET(0xD3EAEF0)
#define LOOKDEVWEARABLECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD3EBA30)
#define LOOKDEVWEARABLECONTROLLER___IFIXBASEPROXY_EDITORINIT_OFFSET UNITYSDK_OFFSET(0xD3EB4A0)
#define LOOKDEVWEARABLECONTROLLER___IFIXBASEPROXY_EDITORTICK_OFFSET UNITYSDK_OFFSET(0xD3EB140)
#define LOOKDEVWEARABLECONTROLLER___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xD3EAEE0)
#define LOOKDEVWEARABLECONTROLLER___IFIXBASEPROXY_TICK_OFFSET UNITYSDK_OFFSET(0xD3EB4B0)

inline static constexpr unsigned int LookDevWearableController_TypeDefinitionIndex = 18361;

class LookDevWearableController : public ::LookDevController
{
public:
	::UnityEngine::GameObject* _character; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* _thirdClassifyToWearable; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVWEARABLECONTROLLER__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_Init(::LookDevControllerManager* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::LookDevControllerManager*))((::PBYTE)hIl2Cpp + LOOKDEVWEARABLECONTROLLER___IFIXBASEPROXY_INIT_OFFSET))(this, BB578268137759BE);
	}

	::System::Collections::Generic::List_1<::Il2CppArray<::System::Object*>*>* TryGetWearableItem(::System::Int32 FBBD065A85A77B8D, ::System::Int32 F81ABCD325BEFF3A)
	{
		return ((::System::Collections::Generic::List_1<::Il2CppArray<::System::Object*>*>*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LOOKDEVWEARABLECONTROLLER_TRYGETWEARABLEITEM_OFFSET))(this, FBBD065A85A77B8D, F81ABCD325BEFF3A);
	}

	::System::Void OnWearableChanged(::System::Int32 B9691324E8B96282, ::System::Int32 EC58CCFA37CC4ED9)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LOOKDEVWEARABLECONTROLLER_ONWEARABLECHANGED_OFFSET))(this, B9691324E8B96282, EC58CCFA37CC4ED9);
	}

	::System::Void __iFixBaseProxy_EditorTick()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVWEARABLECONTROLLER___IFIXBASEPROXY_EDITORTICK_OFFSET))(this);
	}

	::System::Void EditorInit(::LookDevControllerManager* E2A7541B53137C75)
	{
		return ((::System::Void(*)(::PVOID, ::LookDevControllerManager*))((::PBYTE)hIl2Cpp + LOOKDEVWEARABLECONTROLLER_EDITORINIT_OFFSET))(this, E2A7541B53137C75);
	}

	::System::Void __iFixBaseProxy_EditorInit(::LookDevControllerManager* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::LookDevControllerManager*))((::PBYTE)hIl2Cpp + LOOKDEVWEARABLECONTROLLER___IFIXBASEPROXY_EDITORINIT_OFFSET))(this, BB578268137759BE);
	}

	::System::Void __iFixBaseProxy_Tick()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVWEARABLECONTROLLER___IFIXBASEPROXY_TICK_OFFSET))(this);
	}

	::System::Void EditorTick()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVWEARABLECONTROLLER_EDITORTICK_OFFSET))(this);
	}

	::System::Void Tick()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVWEARABLECONTROLLER_TICK_OFFSET))(this);
	}

	::System::Void InitInternal()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVWEARABLECONTROLLER_INITINTERNAL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* GetWearableList()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVWEARABLECONTROLLER_GETWEARABLELIST_OFFSET))(this);
	}

	::System::Void ResetWearableEditor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVWEARABLECONTROLLER_RESETWEARABLEEDITOR_OFFSET))(this);
	}

	::System::Void OnWearableChanged_1(::System::UInt32 B9691324E8B96282, ::System::UInt32 EC58CCFA37CC4ED9)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + LOOKDEVWEARABLECONTROLLER_ONWEARABLECHANGED_1_OFFSET))(this, B9691324E8B96282, EC58CCFA37CC4ED9);
	}

	::System::Collections::Generic::List_1<::Il2CppArray<::System::Object*>*>* TryGetCategoryItem(::System::Int32 FBBD065A85A77B8D)
	{
		return ((::System::Collections::Generic::List_1<::Il2CppArray<::System::Object*>*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LOOKDEVWEARABLECONTROLLER_TRYGETCATEGORYITEM_OFFSET))(this, FBBD065A85A77B8D);
	}

	::System::Void TickInternal()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVWEARABLECONTROLLER_TICKINTERNAL_OFFSET))(this);
	}

	::System::Void PutOnDefault()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVWEARABLECONTROLLER_PUTONDEFAULT_OFFSET))(this);
	}

	::System::Void OnColorChanged(::System::String* AA1A5792ED568CC1, ::UnityEngine::Color E82EDB15B6C516A7, ::System::Single F8265B3109F26544)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + LOOKDEVWEARABLECONTROLLER_ONCOLORCHANGED_OFFSET))(this, AA1A5792ED568CC1, E82EDB15B6C516A7, F8265B3109F26544);
	}

	::System::Void Init(::LookDevControllerManager* E2A7541B53137C75)
	{
		return ((::System::Void(*)(::PVOID, ::LookDevControllerManager*))((::PBYTE)hIl2Cpp + LOOKDEVWEARABLECONTROLLER_INIT_OFFSET))(this, E2A7541B53137C75);
	}

	::System::Void CreateThirdClassifyToWearable(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* E00CF9B0C805AA5D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + LOOKDEVWEARABLECONTROLLER_CREATETHIRDCLASSIFYTOWEARABLE_OFFSET))(this, E00CF9B0C805AA5D);
	}
};
