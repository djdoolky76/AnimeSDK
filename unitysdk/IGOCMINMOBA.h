#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::MiniGame::BangbooPartyGame { class MonoMarcelBlock; }

#define IGOCMINMOBA_COLLECT_OFFSET UNITYSDK_OFFSET(0x13C6AF90)
#define IGOCMINMOBA__CTOR_OFFSET UNITYSDK_OFFSET(0x13C6B020)

inline static constexpr unsigned int IGOCMINMOBA_TypeDefinitionIndex = 63662;

class IGOCMINMOBA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGOCMINMOBA__CTOR_OFFSET))(this);
	}

	::Il2CppArray<::MoleMole::MiniGame::BangbooPartyGame::MonoMarcelBlock*>* Collect()
	{
		return ((::Il2CppArray<::MoleMole::MiniGame::BangbooPartyGame::MonoMarcelBlock*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGOCMINMOBA_COLLECT_OFFSET))(this);
	}
};
