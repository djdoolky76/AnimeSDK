#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/LEFBEFMHHAN_CCBJIHFIPGM.h"

#define LEFBEFMHHAN_DALNKHKDOHL_OCHNMMLMGIO_OFFSET UNITYSDK_OFFSET(0x168F5820)
#define LEFBEFMHHAN_DALNKHKDOHL__CTOR_OFFSET UNITYSDK_OFFSET(0x168F5810)

inline static constexpr unsigned int LEFBEFMHHAN_DALNKHKDOHL_TypeDefinitionIndex = 61024;

class LEFBEFMHHAN_DALNKHKDOHL : public ::System::Object
{
public:
	::UnityEngine::Vector3 KHBFGEFMEAJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_DALNKHKDOHL__CTOR_OFFSET))(this);
	}

	::System::Int32 OCHNMMLMGIO(::LEFBEFMHHAN_CCBJIHFIPGM PCFDCCAFEGO, ::LEFBEFMHHAN_CCBJIHFIPGM MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::LEFBEFMHHAN_CCBJIHFIPGM, ::LEFBEFMHHAN_CCBJIHFIPGM))((::PBYTE)hIl2Cpp + LEFBEFMHHAN_DALNKHKDOHL_OCHNMMLMGIO_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
