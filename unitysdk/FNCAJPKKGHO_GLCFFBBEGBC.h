#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FNCAJPKKGHO_PHIOMDMNJEP;

#define FNCAJPKKGHO_GLCFFBBEGBC_EDJKLLDKMBM_OFFSET UNITYSDK_OFFSET(0x15750300)
#define FNCAJPKKGHO_GLCFFBBEGBC__CTOR_OFFSET UNITYSDK_OFFSET(0x157502F0)

inline static constexpr unsigned int FNCAJPKKGHO_GLCFFBBEGBC_TypeDefinitionIndex = 58028;

class FNCAJPKKGHO_GLCFFBBEGBC : public ::System::Object
{
public:
	::FNCAJPKKGHO_PHIOMDMNJEP* JOKIHLJDNPP; // 0x10
	::UnityEngine::Vector3 DPMGKOELAAK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_GLCFFBBEGBC__CTOR_OFFSET))(this);
	}

	::System::Void EDJKLLDKMBM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_GLCFFBBEGBC_EDJKLLDKMBM_OFFSET))(this);
	}
};
