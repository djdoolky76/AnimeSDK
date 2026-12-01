#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DFDHDLLMEMC;
namespace System { template <typename T> class Action_1; }

#define KGBMBHFPGHE__CTOR_OFFSET UNITYSDK_OFFSET(0x17E6D4C0)

inline static constexpr unsigned int KGBMBHFPGHE_TypeDefinitionIndex = 54865;

class KGBMBHFPGHE : public ::System::Object
{
public:
	::System::Action_1<::DFDHDLLMEMC*>* PGGFLLMIAOK; // 0x10
	::System::Action_1<::DFDHDLLMEMC*>* BEELHLNPOKN; // 0x18
	::System::Int32 EJGNHFJOGPG; // 0x20
	::System::Int32 LKELCNJFOPJ; // 0x24
	::System::Int32 FKDFLGDAONG; // 0x28
	::System::Int32 IHEMIKPDMIJ; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGBMBHFPGHE__CTOR_OFFSET))(this);
	}
};
