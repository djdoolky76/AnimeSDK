#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IGGOILOHOCP_BACKCCCHJJI;

#define IGGOILOHOCP_PMNMAIHCKDD_DELKDODPCFL_OFFSET UNITYSDK_OFFSET(0x18B4BA50)
#define IGGOILOHOCP_PMNMAIHCKDD__CTOR_OFFSET UNITYSDK_OFFSET(0x18B4BA40)

inline static constexpr unsigned int IGGOILOHOCP_PMNMAIHCKDD_TypeDefinitionIndex = 76669;

class IGGOILOHOCP_PMNMAIHCKDD : public ::System::Object
{
public:
	::System::Int32 DNJKGIDPGOG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGGOILOHOCP_PMNMAIHCKDD__CTOR_OFFSET))(this);
	}

	::System::Boolean DELKDODPCFL(::IGGOILOHOCP_BACKCCCHJJI* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::IGGOILOHOCP_BACKCCCHJJI*))((::PBYTE)hIl2Cpp + IGGOILOHOCP_PMNMAIHCKDD_DELKDODPCFL_OFFSET))(this, NLIGAOIEMNM);
	}
};
