#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class HYGAmbientWind;
namespace UnityEngine { class Texture; }

#define HYGWINDMANAGER_INITSHADERIDS_OFFSET UNITYSDK_OFFSET(0xA937BC0)
#define HYGWINDMANAGER_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xA937CE0)
#define HYGWINDMANAGER_START_OFFSET UNITYSDK_OFFSET(0xA937B10)
#define HYGWINDMANAGER_UPDATESHADERPARAMS_OFFSET UNITYSDK_OFFSET(0xA937590)
#define HYGWINDMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xA937A70)
#define HYGWINDMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xA937A50)

inline static constexpr unsigned int HYGWindManager_TypeDefinitionIndex = 3621;

class HYGWindManager : public ::UnityEngine::MonoBehaviour
{
public:
	static ::HYGWindManager** StaticGet_instance()
	{
		return (::HYGWindManager**)Il2CppClass::FromTypeDefinitionIndex(HYGWindManager_TypeDefinitionIndex)->GetStaticField(0xAC60, 2);
	}
	::UnityEngine::Texture* ambientWindMap; // 0x20
	::HYGAmbientWind* ambientWind; // 0x28
	::System::Int32 ambientWindMapID; // 0x30
	::System::Int32 ambientWindDirectionID; // 0x34
	::System::Int32 ambientWindMatrixID; // 0x38
	::System::Int32 ambientWindInverseMatrixID; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGWINDMANAGER__CTOR_OFFSET))(this);
	}

	::System::Void UpdateShaderParams()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGWINDMANAGER_UPDATESHADERPARAMS_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGWINDMANAGER_UPDATE_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGWINDMANAGER_START_OFFSET))(this);
	}

	::System::Void InitShaderIDs()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGWINDMANAGER_INITSHADERIDS_OFFSET))(this);
	}

	::System::Void OnDrawGizmos()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGWINDMANAGER_ONDRAWGIZMOS_OFFSET))(this);
	}
};
