#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T> class Comparison_1; }

#define EDBFPNCCGEJ___C_BGMBGPAFMFL_OFFSET UNITYSDK_OFFSET(0x1443F8F0)
#define EDBFPNCCGEJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1443F8A0)
#define EDBFPNCCGEJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1443F8E0)

inline static constexpr unsigned int EDBFPNCCGEJ___c_TypeDefinitionIndex = 39813;

class EDBFPNCCGEJ___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::UnityEngine::Vector3>** StaticGet___9__22_0()
	{
		return (::System::Comparison_1<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(EDBFPNCCGEJ___c_TypeDefinitionIndex)->GetStaticField(0x332A0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EDBFPNCCGEJ___c_TypeDefinitionIndex)->GetStaticField(0x332A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EDBFPNCCGEJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDBFPNCCGEJ___C__CTOR_OFFSET))(this);
	}

	::System::Int32 BGMBGPAFMFL(::UnityEngine::Vector3 PCFDCCAFEGO, ::UnityEngine::Vector3 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EDBFPNCCGEJ___C_BGMBGPAFMFL_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
