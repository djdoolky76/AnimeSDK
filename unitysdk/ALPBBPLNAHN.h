#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/GDFACCLFDIE.h"
#include "unitysdk/MCJCPKACCKP.h"
#include "unitysdk/OANOMDCDOIK.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/POHFHEDEPIP.h"

#define ALPBBPLNAHN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14C4A330)
#define ALPBBPLNAHN_DMPPFLBDGIJ_OFFSET UNITYSDK_OFFSET(0x14C4A380)
#define ALPBBPLNAHN_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C4A240)
#define ALPBBPLNAHN_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C4A080)
#define ALPBBPLNAHN_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x14C4A790)
#define ALPBBPLNAHN__CTOR_OFFSET UNITYSDK_OFFSET(0x14C4A370)

inline static constexpr unsigned int ALPBBPLNAHN_TypeDefinitionIndex = 63008;

class ALPBBPLNAHN : public ::System::Object
{
public:
	::GDFACCLFDIE ALKKMCAIPIE; // 0x10
	::GDFACCLFDIE JOFCMMEIOME; // 0x28
	::Foundation::AssetPath OPAPGKMEHOD; // 0x40
	::Foundation::AssetPath PIBOPPBCCEH; // 0x50
	::OANOMDCDOIK BDOFFHALNHO; // 0x60
	::UnityEngine::Color DPNKEPFFEGL; // 0x68
	::MCJCPKACCKP IHCFEIHCAIH; // 0x78
	::UnityEngine::Vector3 JNMOPPJAKKJ; // 0x7C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALPBBPLNAHN__CTOR_OFFSET))(this);
	}

	::System::Boolean Equals(::ALPBBPLNAHN* AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::ALPBBPLNAHN*))((::PBYTE)hIl2Cpp + ALPBBPLNAHN_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ALPBBPLNAHN_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALPBBPLNAHN_DISPOSE_OFFSET))(this);
	}

	::POHFHEDEPIP DMPPFLBDGIJ()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + ALPBBPLNAHN_DMPPFLBDGIJ_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ALPBBPLNAHN_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
