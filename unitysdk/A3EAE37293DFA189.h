#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/ClientCustomAction.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define A3EAE37293DFA189_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xA97B5C0)
#define A3EAE37293DFA189_FB69388605927650_OFFSET UNITYSDK_OFFSET(0xA97B660)
#define A3EAE37293DFA189__CTOR_OFFSET UNITYSDK_OFFSET(0xA97B780)

inline static constexpr unsigned int A3EAE37293DFA189_TypeDefinitionIndex = 3698;

class A3EAE37293DFA189 : public ::miHoYo::HYG::LevelFlow::ClientCustomAction
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3EAE37293DFA189__CTOR_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A3EAE37293DFA189_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void FB69388605927650(::System::Action_1<::System::Int32>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + A3EAE37293DFA189_FB69388605927650_OFFSET))(this, B3D271288425E9AB);
	}
};
