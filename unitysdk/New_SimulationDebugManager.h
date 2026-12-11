#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationManagerRoot.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"

class New_SimulationDebugDrawing;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class LineRenderer; }

#define NEW_SIMULATIONDEBUGMANAGER_DRAWLINE_OFFSET UNITYSDK_OFFSET(0xBFD0F60)
#define NEW_SIMULATIONDEBUGMANAGER_DRAWRAY_OFFSET UNITYSDK_OFFSET(0xBFD1270)
#define NEW_SIMULATIONDEBUGMANAGER_GETLINERENDERER_OFFSET UNITYSDK_OFFSET(0xBFD0C50)
#define NEW_SIMULATIONDEBUGMANAGER_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xBFD0EB0)
#define NEW_SIMULATIONDEBUGMANAGER_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xBFD08E0)
#define NEW_SIMULATIONDEBUGMANAGER_SAVELINERENDERER_OFFSET UNITYSDK_OFFSET(0xBFD0AC0)
#define NEW_SIMULATIONDEBUGMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xBFD0770)
#define NEW_SIMULATIONDEBUGMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xBFD13B0)
#define NEW_SIMULATIONDEBUGMANAGER___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xBFD1260)

inline static constexpr unsigned int New_SimulationDebugManager_TypeDefinitionIndex = 1235;

class New_SimulationDebugManager : public ::New_SimulationManagerRoot
{
public:
	static ::New_SimulationDebugManager** StaticGet_instance()
	{
		return (::New_SimulationDebugManager**)Il2CppClass::FromTypeDefinitionIndex(New_SimulationDebugManager_TypeDefinitionIndex)->GetStaticField(0xD448, 2);
	}
	::UnityEngine::LineRenderer* prefab; // 0x20
	::System::Collections::Generic::List_1<::UnityEngine::LineRenderer*>* lineRendererPool; // 0x28
	::System::Collections::Generic::List_1<::New_SimulationDebugDrawing*>* drawings; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONDEBUGMANAGER__CTOR_OFFSET))(this);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONDEBUGMANAGER_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	static ::UnityEngine::LineRenderer* GetLineRenderer()
	{
		return ((::UnityEngine::LineRenderer*(*)())((::PBYTE)hIl2Cpp + NEW_SIMULATIONDEBUGMANAGER_GETLINERENDERER_OFFSET))();
	}

	::System::Void HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONDEBUGMANAGER_HANDLEAWAKE_OFFSET))(this);
	}

	static ::System::Void DrawLine(::UnityEngine::Vector3 F4191CE07968336A, ::UnityEngine::Vector3 F057CEE851D2D769, ::UnityEngine::Color E82EDB15B6C516A7)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + NEW_SIMULATIONDEBUGMANAGER_DRAWLINE_OFFSET))(F4191CE07968336A, F057CEE851D2D769, E82EDB15B6C516A7);
	}

	::System::Void __iFixBaseProxy_HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONDEBUGMANAGER___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	static ::System::Void DrawRay(::UnityEngine::Vector3 F4191CE07968336A, ::UnityEngine::Vector3 BCE7ABB9696C7107, ::UnityEngine::Color E82EDB15B6C516A7)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + NEW_SIMULATIONDEBUGMANAGER_DRAWRAY_OFFSET))(F4191CE07968336A, BCE7ABB9696C7107, E82EDB15B6C516A7);
	}

	static ::System::Void SaveLineRenderer(::UnityEngine::LineRenderer* EFDEBAEFD714392B)
	{
		return ((::System::Void(*)(::UnityEngine::LineRenderer*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONDEBUGMANAGER_SAVELINERENDERER_OFFSET))(EFDEBAEFD714392B);
	}

	::System::Void __iFixBaseProxy_HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONDEBUGMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET))(this);
	}
};
