#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

#define POFFMFBLCNJ_BDOMFEBHFFI_COMPARE_OFFSET UNITYSDK_OFFSET(0x14CB4A40)
#define POFFMFBLCNJ_BDOMFEBHFFI__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CB4AF0)
#define POFFMFBLCNJ_BDOMFEBHFFI__CTOR_OFFSET UNITYSDK_OFFSET(0x14CB4AE0)

inline static constexpr unsigned int POFFMFBLCNJ_BDOMFEBHFFI_TypeDefinitionIndex = 59600;

class POFFMFBLCNJ_BDOMFEBHFFI : public ::System::Object
{
public:
	static ::POFFMFBLCNJ_BDOMFEBHFFI** StaticGet_DCPFOPFMDMO()
	{
		return (::POFFMFBLCNJ_BDOMFEBHFFI**)Il2CppClass::FromTypeDefinitionIndex(POFFMFBLCNJ_BDOMFEBHFFI_TypeDefinitionIndex)->GetStaticField(0x458F0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POFFMFBLCNJ_BDOMFEBHFFI__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + POFFMFBLCNJ_BDOMFEBHFFI__CCTOR_OFFSET))();
	}

	::System::Int32 Compare(::UnityEngine::Vector3Int ELPIGBIIKML, ::UnityEngine::Vector3Int MMDNPCKDOBO)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + POFFMFBLCNJ_BDOMFEBHFFI_COMPARE_OFFSET))(this, ELPIGBIIKML, MMDNPCKDOBO);
	}
};
