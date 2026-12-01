#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

#define MLNMCHJBAIA__CTOR_OFFSET UNITYSDK_OFFSET(0x142987B0)

inline static constexpr unsigned int MLNMCHJBAIA_TypeDefinitionIndex = 82226;

class MLNMCHJBAIA : public ::System::EventArgs
{
public:
	::System::Int32 DDHGHLMJMCE; // 0x10
	::System::Int32 OICAHNMOBII; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLNMCHJBAIA__CTOR_OFFSET))(this);
	}
};
