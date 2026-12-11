#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

#define F474CAD26C33B52C_EDD691B5749F9AD2_F7BBB46156606624_OFFSET UNITYSDK_OFFSET(0xA4487D0)
#define F474CAD26C33B52C_EDD691B5749F9AD2__CCTOR_OFFSET UNITYSDK_OFFSET(0xA448930)
#define F474CAD26C33B52C_EDD691B5749F9AD2__CTOR_OFFSET UNITYSDK_OFFSET(0xA448920)

inline static constexpr unsigned int F474CAD26C33B52C_EDD691B5749F9AD2_TypeDefinitionIndex = 24888;

class F474CAD26C33B52C_EDD691B5749F9AD2 : public ::System::Object
{
public:
	static ::F474CAD26C33B52C_EDD691B5749F9AD2** StaticGet_F8D7A7D9B4CE8287()
	{
		return (::F474CAD26C33B52C_EDD691B5749F9AD2**)Il2CppClass::FromTypeDefinitionIndex(F474CAD26C33B52C_EDD691B5749F9AD2_TypeDefinitionIndex)->GetStaticField(0xA3E8, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F474CAD26C33B52C_EDD691B5749F9AD2__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F474CAD26C33B52C_EDD691B5749F9AD2__CCTOR_OFFSET))();
	}

	::System::Int32 F7BBB46156606624(::UnityEngine::RaycastHit EFF1A49B2A0B062F, ::UnityEngine::RaycastHit B2FA2A8D8BA6CCE4)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::RaycastHit, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + F474CAD26C33B52C_EDD691B5749F9AD2_F7BBB46156606624_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
	}
};
