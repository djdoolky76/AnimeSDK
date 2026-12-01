#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

class PIEIHNBKEOC_APMFPCCMBLD;
namespace UnityEngine { class GameObject; }

#define PIEIHNBKEOC_FJBBFOGCJLN_CBAKPBFGKNM_OFFSET UNITYSDK_OFFSET(0x1539E200)
#define PIEIHNBKEOC_FJBBFOGCJLN__CTOR_OFFSET UNITYSDK_OFFSET(0x1539E1F0)

inline static constexpr unsigned int PIEIHNBKEOC_FJBBFOGCJLN_TypeDefinitionIndex = 62157;

class PIEIHNBKEOC_FJBBFOGCJLN : public ::System::Object
{
public:
	::PIEIHNBKEOC_APMFPCCMBLD* JOKIHLJDNPP; // 0x10
	::System::Int32 IADADLNAIFO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIEIHNBKEOC_FJBBFOGCJLN__CTOR_OFFSET))(this);
	}

	::System::Void CBAKPBFGKNM(::Foundation::AssetPath BCOBOOFFBFO, ::UnityEngine::GameObject* FANKJIKKAJJ)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PIEIHNBKEOC_FJBBFOGCJLN_CBAKPBFGKNM_OFFSET))(this, BCOBOOFFBFO, FANKJIKKAJJ);
	}
};
