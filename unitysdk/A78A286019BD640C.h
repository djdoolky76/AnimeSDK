#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/ClientCustomAction.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define A78A286019BD640C_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xA95A6F0)
#define A78A286019BD640C_FB69388605927650_OFFSET UNITYSDK_OFFSET(0xA95A830)
#define A78A286019BD640C__CTOR_OFFSET UNITYSDK_OFFSET(0xA95A820)

inline static constexpr unsigned int A78A286019BD640C_TypeDefinitionIndex = 3653;

class A78A286019BD640C : public ::miHoYo::HYG::LevelFlow::ClientCustomAction
{
public:
	::System::UInt32 A798D77589A1327C; // 0x18
	::UnityEngine::Vector3 A496E560CE9683F0; // 0x1C
	::System::UInt64 FA95480DE35F02CF; // 0x28
	::UnityEngine::Vector3 E9B0D312D0999C8E; // 0x30
	::UnityEngine::Vector3 BE6B880A8A179B1B; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A78A286019BD640C__CTOR_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + A78A286019BD640C_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void FB69388605927650(::System::Action_1<::System::Int32>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + A78A286019BD640C_FB69388605927650_OFFSET))(this, B3D271288425E9AB);
	}
};
