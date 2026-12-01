#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Material; }

#define HCJMJFIMDIJ_JODLDPPEJEK_ADHGHIDMOHC_OFFSET UNITYSDK_OFFSET(0x178AB040)
#define HCJMJFIMDIJ_JODLDPPEJEK_HKGCOBNJKMH_OFFSET UNITYSDK_OFFSET(0x178AAFA0)
#define HCJMJFIMDIJ_JODLDPPEJEK__CTOR_OFFSET UNITYSDK_OFFSET(0x178AAF90)

inline static constexpr unsigned int HCJMJFIMDIJ_JODLDPPEJEK_TypeDefinitionIndex = 72535;

class HCJMJFIMDIJ_JODLDPPEJEK : public ::System::Object
{
public:
	::Il2CppArray<::UnityEngine::Material*>* GLCAICLIBIK; // 0x10
	::UnityEngine::Material* PKFFBHGDGNP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJMJFIMDIJ_JODLDPPEJEK__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector4 HKGCOBNJKMH()
	{
		return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJMJFIMDIJ_JODLDPPEJEK_HKGCOBNJKMH_OFFSET))(this);
	}

	::System::Void ADHGHIDMOHC(::UnityEngine::Vector4 CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + HCJMJFIMDIJ_JODLDPPEJEK_ADHGHIDMOHC_OFFSET))(this, CLNKAKKJGIA);
	}
};
