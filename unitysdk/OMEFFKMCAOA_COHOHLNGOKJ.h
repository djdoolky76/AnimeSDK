#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

class OMEFFKMCAOA_IBDGDIMIOFN;
namespace UnityEngine { class GameObject; }

#define OMEFFKMCAOA_COHOHLNGOKJ_DJNFIEBBHPI_OFFSET UNITYSDK_OFFSET(0x14A654A0)
#define OMEFFKMCAOA_COHOHLNGOKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14A65490)

inline static constexpr unsigned int OMEFFKMCAOA_COHOHLNGOKJ_TypeDefinitionIndex = 61789;

class OMEFFKMCAOA_COHOHLNGOKJ : public ::System::Object
{
public:
	::UnityEngine::GameObject* GMMOMGHMCJI; // 0x10
	::OMEFFKMCAOA_IBDGDIMIOFN* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMEFFKMCAOA_COHOHLNGOKJ__CTOR_OFFSET))(this);
	}

	::System::Void DJNFIEBBHPI(::UnityEngine::GameObject* LNEPIEBOMOG, ::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + OMEFFKMCAOA_COHOHLNGOKJ_DJNFIEBBHPI_OFFSET))(this, LNEPIEBOMOG, PNMFOKAHPHG);
	}
};
