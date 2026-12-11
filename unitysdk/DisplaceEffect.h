#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }

#define DISPLACEEFFECT_RECYCLE_OFFSET UNITYSDK_OFFSET(0xC6D64D0)
#define DISPLACEEFFECT_RESET_OFFSET UNITYSDK_OFFSET(0xC6D6600)
#define DISPLACEEFFECT_START_OFFSET UNITYSDK_OFFSET(0xC6D6280)
#define DISPLACEEFFECT_UPDATE_OFFSET UNITYSDK_OFFSET(0xC6D6390)
#define DISPLACEEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xC6D65E0)

inline static constexpr unsigned int DisplaceEffect_TypeDefinitionIndex = 13845;

class DisplaceEffect : public ::UnityEngine::MonoBehaviour
{
public:
	static ::UnityEngine::Transform** StaticGet__footEffRoot()
	{
		return (::UnityEngine::Transform**)Il2CppClass::FromTypeDefinitionIndex(DisplaceEffect_TypeDefinitionIndex)->GetStaticField(0xF838, 2);
	}
	::System::Single LifeTime; // 0x20
	::System::Byte _padding0[0x4];
	::UnityEngine::Material* material; // 0x28
	::System::Single time; // 0x30
	::System::UInt32 _assetHandle; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DISPLACEEFFECT__CTOR_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DISPLACEEFFECT_START_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DISPLACEEFFECT_UPDATE_OFFSET))(this);
	}

	::System::Void Reset(::System::UInt32 A09C68E224FECBE2, ::UnityEngine::Transform* AF78CCBDE604A425)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + DISPLACEEFFECT_RESET_OFFSET))(this, A09C68E224FECBE2, AF78CCBDE604A425);
	}

	::System::Void Recycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DISPLACEEFFECT_RECYCLE_OFFSET))(this);
	}
};
