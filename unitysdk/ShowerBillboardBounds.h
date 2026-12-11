#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class MeshRenderer; }

#define SHOWERBILLBOARDBOUNDS_ONENABLE_OFFSET UNITYSDK_OFFSET(0x8659C90)
#define SHOWERBILLBOARDBOUNDS_RECALCULATEBOUNDS_OFFSET UNITYSDK_OFFSET(0x8658EB0)
#define SHOWERBILLBOARDBOUNDS__CCTOR_OFFSET UNITYSDK_OFFSET(0x8659B10)
#define SHOWERBILLBOARDBOUNDS__CTOR_OFFSET UNITYSDK_OFFSET(0x8659AF0)

inline static constexpr unsigned int ShowerBillboardBounds_TypeDefinitionIndex = 334;

class ShowerBillboardBounds : public ::UnityEngine::MonoBehaviour
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_ParamIDs()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(ShowerBillboardBounds_TypeDefinitionIndex)->GetStaticField(0x6178, 2);
	}
	// static const ::System::String* TargetShaderName; // 0x0
	// static const ::System::Int32 DirSamples = 0x8; // 0x0
	// static const ::System::Int32 TimeSamples = 0x5; // 0x0
	::UnityEngine::MeshRenderer* _meshRenderer; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SHOWERBILLBOARDBOUNDS__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SHOWERBILLBOARDBOUNDS__CCTOR_OFFSET))();
	}

	::System::Void RecalculateBounds()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SHOWERBILLBOARDBOUNDS_RECALCULATEBOUNDS_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SHOWERBILLBOARDBOUNDS_ONENABLE_OFFSET))(this);
	}
};
