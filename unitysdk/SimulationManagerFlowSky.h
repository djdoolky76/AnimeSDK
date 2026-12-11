#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationRoot.h"
#include "unitysdk/UnityEngine/FilterMode.h"
#include "unitysdk/UnityEngine/Vector2.h"

class SimulationFlowSkySlot;
namespace UnityEngine { class Material; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture; }

#define SIMULATIONMANAGERFLOWSKY_FIXEDUPDATE_GAME_OFFSET UNITYSDK_OFFSET(0xA025CE0)
#define SIMULATIONMANAGERFLOWSKY_FORWARDTIME_OFFSET UNITYSDK_OFFSET(0xA0271E0)
#define SIMULATIONMANAGERFLOWSKY_GETDAYTIME_OFFSET UNITYSDK_OFFSET(0xA026080)
#define SIMULATIONMANAGERFLOWSKY_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xA0275B0)
#define SIMULATIONMANAGERFLOWSKY_HANDLEDISABLE_OFFSET UNITYSDK_OFFSET(0xA0274C0)
#define SIMULATIONMANAGERFLOWSKY_HANDLEENABLE_OFFSET UNITYSDK_OFFSET(0xA0277C0)
#define SIMULATIONMANAGERFLOWSKY_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xA0262A0)
#define SIMULATIONMANAGERFLOWSKY_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xA0273A0)
#define SIMULATIONMANAGERFLOWSKY_REFRESH_OFFSET UNITYSDK_OFFSET(0xA026900)
#define SIMULATIONMANAGERFLOWSKY_SAVE_OFFSET UNITYSDK_OFFSET(0xA026360)
#define SIMULATIONMANAGERFLOWSKY_TONIGHT_OFFSET UNITYSDK_OFFSET(0xA0272E0)
#define SIMULATIONMANAGERFLOWSKY__CTOR_OFFSET UNITYSDK_OFFSET(0xA026280)
#define SIMULATIONMANAGERFLOWSKY___IFIXBASEPROXY_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xA026350)
#define SIMULATIONMANAGERFLOWSKY___IFIXBASEPROXY_HANDLEDISABLE_OFFSET UNITYSDK_OFFSET(0xA027C80)
#define SIMULATIONMANAGERFLOWSKY___IFIXBASEPROXY_HANDLEENABLE_OFFSET UNITYSDK_OFFSET(0xA025CD0)
#define SIMULATIONMANAGERFLOWSKY___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xA0274B0)
#define SIMULATIONMANAGERFLOWSKY___IFIXBASEPROXY_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xA0271D0)

inline static constexpr unsigned int SimulationManagerFlowSky_TypeDefinitionIndex = 23717;

class SimulationManagerFlowSky : public ::SimulationRoot
{
public:
	static ::SimulationManagerFlowSky** StaticGet_instance()
	{
		return (::SimulationManagerFlowSky**)Il2CppClass::FromTypeDefinitionIndex(SimulationManagerFlowSky_TypeDefinitionIndex)->GetStaticField(0x96B0, 2);
	}
	::SimulationFlowSkySlot* slot0; // 0x20
	::SimulationFlowSkySlot* slot1; // 0x28
	::SimulationFlowSkySlot* slot2; // 0x30
	::SimulationFlowSkySlot* slot3; // 0x38
	::UnityEngine::MeshRenderer* meshRenderer; // 0x40
	::UnityEngine::Material* originMaterial; // 0x48
	::UnityEngine::Material* newMaterial; // 0x50
	::UnityEngine::FilterMode textureFilterMode; // 0x58
	::System::Boolean useMipMap; // 0x5C
	::System::Byte _padding0[0x3];
	::System::Int32 textureResolution; // 0x60
	::System::Byte _padding1[0x4];
	::UnityEngine::RenderTexture* renderTexture; // 0x68
	::UnityEngine::Texture* backgroundTex; // 0x70
	::UnityEngine::Vector2 backgroundTile; // 0x78
	::UnityEngine::Vector2 backgroundSpeed; // 0x80
	::System::Single backgroundScale; // 0x88
	::System::Byte _padding2[0x4];
	::UnityEngine::Texture* starColorTex; // 0x90
	::UnityEngine::Vector2 starColorTexTile; // 0x98
	::UnityEngine::Vector2 starColorTexSpeed; // 0xA0
	::UnityEngine::Texture* starMask; // 0xA8
	::UnityEngine::Vector2 starMaskTile; // 0xB0
	::UnityEngine::Vector2 starMaskOffset; // 0xB8
	::UnityEngine::Vector2 starTile; // 0xC0
	::System::Single starIntensity; // 0xC8
	::System::Single liquidIntensity; // 0xCC
	::System::Single maxLuminance; // 0xD0
	::System::Single overallFactor; // 0xD4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERFLOWSKY__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERFLOWSKY___IFIXBASEPROXY_HANDLEENABLE_OFFSET))(this);
	}

	::System::Void FixedUpdate_Game()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERFLOWSKY_FIXEDUPDATE_GAME_OFFSET))(this);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERFLOWSKY_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERFLOWSKY___IFIXBASEPROXY_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void Save()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERFLOWSKY_SAVE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERFLOWSKY___IFIXBASEPROXY_HANDLEUPDATE_OFFSET))(this);
	}

	::System::Void ForwardTime()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERFLOWSKY_FORWARDTIME_OFFSET))(this);
	}

	::System::Void ToNight()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERFLOWSKY_TONIGHT_OFFSET))(this);
	}

	::System::Void Refresh()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERFLOWSKY_REFRESH_OFFSET))(this);
	}

	::System::Void HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERFLOWSKY_HANDLEUPDATE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERFLOWSKY___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void HandleDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERFLOWSKY_HANDLEDISABLE_OFFSET))(this);
	}

	::System::Void HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERFLOWSKY_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void HandleEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERFLOWSKY_HANDLEENABLE_OFFSET))(this);
	}

	::System::Single GetDayTime()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERFLOWSKY_GETDAYTIME_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERFLOWSKY___IFIXBASEPROXY_HANDLEDISABLE_OFFSET))(this);
	}
};
