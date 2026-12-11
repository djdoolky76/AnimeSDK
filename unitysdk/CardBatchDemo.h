#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class CardAtlasConfig;
class CardMaterialFactory;

#define CARDBATCHDEMO_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB7BEA60)
#define CARDBATCHDEMO_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB7BE2A0)
#define CARDBATCHDEMO_SPAWNCARDS_OFFSET UNITYSDK_OFFSET(0xB7BE500)
#define CARDBATCHDEMO_SPAWNDEFAULTQUAD_OFFSET UNITYSDK_OFFSET(0xB7BE7E0)
#define CARDBATCHDEMO_SPAWNQUAD_OFFSET UNITYSDK_OFFSET(0xB7BDFE0)
#define CARDBATCHDEMO__CTOR_OFFSET UNITYSDK_OFFSET(0xB7BEA40)

inline static constexpr unsigned int CardBatchDemo_TypeDefinitionIndex = 8855;

class CardBatchDemo : public ::UnityEngine::MonoBehaviour
{
public:
	// static const ::System::Single CARD_ASPECT; // 0x0
	::CardAtlasConfig* config; // 0x20
	::System::Int32 columns; // 0x28
	::System::Single spacing; // 0x2C
	::CardMaterialFactory* _factory; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CARDBATCHDEMO__CTOR_OFFSET))(this);
	}

	::System::Void SpawnQuad(::System::Int32 E33D51F6DC48CDCC, ::System::Int32 F6142D0129E5F19C, ::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CARDBATCHDEMO_SPAWNQUAD_OFFSET))(this, E33D51F6DC48CDCC, F6142D0129E5F19C, A49D34EC4D431153);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CARDBATCHDEMO_ONENABLE_OFFSET))(this);
	}

	::System::Void SpawnDefaultQuad(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CARDBATCHDEMO_SPAWNDEFAULTQUAD_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CARDBATCHDEMO_ONDISABLE_OFFSET))(this);
	}

	::System::Void SpawnCards()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CARDBATCHDEMO_SPAWNCARDS_OFFSET))(this);
	}
};
