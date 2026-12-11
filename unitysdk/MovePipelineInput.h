#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoveCollisionMode.h"
#include "unitysdk/System/ValueType.h"

#define MOVEPIPELINEINPUT_GET_COLLISIONALLNOPEN_OFFSET UNITYSDK_OFFSET(0x864EDB0)
#define MOVEPIPELINEINPUT_GET_COLLISIONALLNOPUSHNOPEN_OFFSET UNITYSDK_OFFSET(0x864ECF0)
#define MOVEPIPELINEINPUT_GET_COLLISIONALL_OFFSET UNITYSDK_OFFSET(0x864ED10)
#define MOVEPIPELINEINPUT_GET_COLLISIONNONE_OFFSET UNITYSDK_OFFSET(0x864ED70)
#define MOVEPIPELINEINPUT_GET_COLLISIONTERRAINANDCHARACTER_OFFSET UNITYSDK_OFFSET(0x864ED50)
#define MOVEPIPELINEINPUT_GET_COLLISIONTERRAINANDFURNITURENOPUSHNOPEN_OFFSET UNITYSDK_OFFSET(0x864EE50)
#define MOVEPIPELINEINPUT_GET_COLLISIONTERRAINANDFURNITURE_OFFSET UNITYSDK_OFFSET(0x864ED30)
#define MOVEPIPELINEINPUT_GET_COLLISIONTERRAINONLYNOPUSHNOPEN_OFFSET UNITYSDK_OFFSET(0x864ED90)
#define MOVEPIPELINEINPUT_GET_COLLISIONTERRAINONLY_OFFSET UNITYSDK_OFFSET(0x864EE10)
#define MOVEPIPELINEINPUT_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x864EE30)
#define MOVEPIPELINEINPUT_GET_FROZENNOCOLLISION_OFFSET UNITYSDK_OFFSET(0x864EDF0)
#define MOVEPIPELINEINPUT_GET_FROZEN_OFFSET UNITYSDK_OFFSET(0x864EDD0)

inline static constexpr unsigned int MovePipelineInput_TypeDefinitionIndex = 292;

struct alignas(4) MovePipelineInput
{
	::MoveCollisionMode collisionMode; // 0x10
	::System::Boolean enable; // 0x14
	::System::Boolean staticPush; // 0x15
	::System::Boolean penetration; // 0x16
	::System::Boolean gravity; // 0x17
	::System::Boolean groundCollision; // 0x18

	/*
	static ::MovePipelineInput get_CollisionAllNoPushNoPen()
	{
		return ((::MovePipelineInput(*)())((::PBYTE)hIl2Cpp + MOVEPIPELINEINPUT_GET_COLLISIONALLNOPUSHNOPEN_OFFSET))();
	}
	*/

	/*
	static ::MovePipelineInput get_CollisionAll()
	{
		return ((::MovePipelineInput(*)())((::PBYTE)hIl2Cpp + MOVEPIPELINEINPUT_GET_COLLISIONALL_OFFSET))();
	}
	*/

	/*
	static ::MovePipelineInput get_CollisionTerrainAndFurniture()
	{
		return ((::MovePipelineInput(*)())((::PBYTE)hIl2Cpp + MOVEPIPELINEINPUT_GET_COLLISIONTERRAINANDFURNITURE_OFFSET))();
	}
	*/

	/*
	static ::MovePipelineInput get_CollisionTerrainAndCharacter()
	{
		return ((::MovePipelineInput(*)())((::PBYTE)hIl2Cpp + MOVEPIPELINEINPUT_GET_COLLISIONTERRAINANDCHARACTER_OFFSET))();
	}
	*/

	/*
	static ::MovePipelineInput get_CollisionNone()
	{
		return ((::MovePipelineInput(*)())((::PBYTE)hIl2Cpp + MOVEPIPELINEINPUT_GET_COLLISIONNONE_OFFSET))();
	}
	*/

	/*
	static ::MovePipelineInput get_CollisionTerrainOnlyNoPushNoPen()
	{
		return ((::MovePipelineInput(*)())((::PBYTE)hIl2Cpp + MOVEPIPELINEINPUT_GET_COLLISIONTERRAINONLYNOPUSHNOPEN_OFFSET))();
	}
	*/

	/*
	static ::MovePipelineInput get_CollisionAllNoPen()
	{
		return ((::MovePipelineInput(*)())((::PBYTE)hIl2Cpp + MOVEPIPELINEINPUT_GET_COLLISIONALLNOPEN_OFFSET))();
	}
	*/

	/*
	static ::MovePipelineInput get_Frozen()
	{
		return ((::MovePipelineInput(*)())((::PBYTE)hIl2Cpp + MOVEPIPELINEINPUT_GET_FROZEN_OFFSET))();
	}
	*/

	/*
	static ::MovePipelineInput get_FrozenNoCollision()
	{
		return ((::MovePipelineInput(*)())((::PBYTE)hIl2Cpp + MOVEPIPELINEINPUT_GET_FROZENNOCOLLISION_OFFSET))();
	}
	*/

	/*
	static ::MovePipelineInput get_CollisionTerrainOnly()
	{
		return ((::MovePipelineInput(*)())((::PBYTE)hIl2Cpp + MOVEPIPELINEINPUT_GET_COLLISIONTERRAINONLY_OFFSET))();
	}
	*/

	/*
	static ::MovePipelineInput get_Default()
	{
		return ((::MovePipelineInput(*)())((::PBYTE)hIl2Cpp + MOVEPIPELINEINPUT_GET_DEFAULT_OFFSET))();
	}
	*/

	/*
	static ::MovePipelineInput get_CollisionTerrainAndFurnitureNoPushNoPen()
	{
		return ((::MovePipelineInput(*)())((::PBYTE)hIl2Cpp + MOVEPIPELINEINPUT_GET_COLLISIONTERRAINANDFURNITURENOPUSHNOPEN_OFFSET))();
	}
	*/
};
