#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLCAFBFNIOP_APFEILONPJF.h"
#include "unitysdk/System/Object.h"

#define MLCAFBFNIOP_JMBLNAFJIDL_ADJMCMDOENE_OFFSET UNITYSDK_OFFSET(0x216E4540)
#define MLCAFBFNIOP_JMBLNAFJIDL__CTOR_OFFSET UNITYSDK_OFFSET(0x216E4530)

inline static constexpr unsigned int MLCAFBFNIOP_JMBLNAFJIDL_TypeDefinitionIndex = 100567;

class MLCAFBFNIOP_JMBLNAFJIDL : public ::System::Object
{
public:
	::MLCAFBFNIOP_APFEILONPJF IJDOGOIHJME; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCAFBFNIOP_JMBLNAFJIDL__CTOR_OFFSET))(this);
	}

	::System::Void ADJMCMDOENE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCAFBFNIOP_JMBLNAFJIDL_ADJMCMDOENE_OFFSET))(this);
	}
};
