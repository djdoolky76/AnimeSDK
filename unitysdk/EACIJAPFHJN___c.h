#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T> class Func_1; }

#define EACIJAPFHJN___C_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x12EFBBA0)
#define EACIJAPFHJN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12EFBB50)
#define EACIJAPFHJN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12EFBB90)

inline static constexpr unsigned int EACIJAPFHJN___c_TypeDefinitionIndex = 81477;

class EACIJAPFHJN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EACIJAPFHJN___c_TypeDefinitionIndex)->GetStaticField(0x43990);
	}
	static ::System::Func_1<::UnityEngine::Vector3>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(EACIJAPFHJN___c_TypeDefinitionIndex)->GetStaticField(0x43998);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EACIJAPFHJN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EACIJAPFHJN___C__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 FDHHAKKGFEH()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EACIJAPFHJN___C_FDHHAKKGFEH_OFFSET))(this);
	}
};
