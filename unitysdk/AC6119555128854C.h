#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/miHoYo/HYG/InteractionManager_InteractShowType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define AC6119555128854C_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xCB45930)
#define AC6119555128854C_EA6BA80C06C50214_OFFSET UNITYSDK_OFFSET(0xCB457B0)
#define AC6119555128854C_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xCB45920)
#define AC6119555128854C__CTOR_OFFSET UNITYSDK_OFFSET(0xCB457A0)

inline static constexpr unsigned int AC6119555128854C_TypeDefinitionIndex = 15434;

class AC6119555128854C : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
{
public:
	::System::UInt32 B5E838D11F7E6DA5; // 0x20
	::miHoYo::HYG::InteractionManager_InteractShowType BEE2ACA47BDD63C1; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC6119555128854C__CTOR_OFFSET))(this);
	}

	::System::Boolean EA6BA80C06C50214()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AC6119555128854C_EA6BA80C06C50214_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + AC6119555128854C_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + AC6119555128854C_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
