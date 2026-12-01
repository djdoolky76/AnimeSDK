#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OFEBELFEOCL_EEIPLCLJAPA;
namespace UnityEngine { class GameObject; }

#define OFEBELFEOCL_JBCGFKPNDLD_BNJFNEKLCDB_OFFSET UNITYSDK_OFFSET(0x158F8110)
#define OFEBELFEOCL_JBCGFKPNDLD__CTOR_OFFSET UNITYSDK_OFFSET(0x158F8100)

inline static constexpr unsigned int OFEBELFEOCL_JBCGFKPNDLD_TypeDefinitionIndex = 44244;

class OFEBELFEOCL_JBCGFKPNDLD : public ::System::Object
{
public:
	::OFEBELFEOCL_EEIPLCLJAPA* JOKIHLJDNPP; // 0x10
	::System::Int32 BCIABHCLAOI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFEBELFEOCL_JBCGFKPNDLD__CTOR_OFFSET))(this);
	}

	::System::Void BNJFNEKLCDB(::UnityEngine::GameObject* OBBLFIFCCEI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + OFEBELFEOCL_JBCGFKPNDLD_BNJFNEKLCDB_OFFSET))(this, OBBLFIFCCEI);
	}
};
