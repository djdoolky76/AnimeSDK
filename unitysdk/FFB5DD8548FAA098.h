#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/ClientCustomAction.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define FFB5DD8548FAA098_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xA09CC80)
#define FFB5DD8548FAA098_FB69388605927650_OFFSET UNITYSDK_OFFSET(0xA09CB20)
#define FFB5DD8548FAA098__CTOR_OFFSET UNITYSDK_OFFSET(0xA09CB10)

inline static constexpr unsigned int FFB5DD8548FAA098_TypeDefinitionIndex = 2573;

class FFB5DD8548FAA098 : public ::miHoYo::HYG::LevelFlow::ClientCustomAction
{
public:
	::System::UInt64 FA95480DE35F02CF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFB5DD8548FAA098__CTOR_OFFSET))(this);
	}

	::System::Void FB69388605927650(::System::Action_1<::System::Int32>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + FFB5DD8548FAA098_FB69388605927650_OFFSET))(this, B3D271288425E9AB);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + FFB5DD8548FAA098_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
