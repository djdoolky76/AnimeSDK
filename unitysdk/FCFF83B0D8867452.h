#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/BatchID.h"
#include "unitysdk/UnityEngine/Rendering/BatchMaterialID.h"
#include "unitysdk/UnityEngine/Rendering/BatchMeshID.h"

#define FCFF83B0D8867452_A0725F718D47907C_OFFSET UNITYSDK_OFFSET(0xCAA80C0)
#define FCFF83B0D8867452_A5F1AB717EA3AF57_OFFSET UNITYSDK_OFFSET(0xCAA8120)
#define FCFF83B0D8867452_F661A440E1691298_OFFSET UNITYSDK_OFFSET(0xCAA7FD0)

inline static constexpr unsigned int FCFF83B0D8867452_TypeDefinitionIndex = 1623;

struct alignas(4) FCFF83B0D8867452
{
	::UnityEngine::Rendering::BatchID B890156732839528; // 0x10
	::UnityEngine::Rendering::BatchMeshID AA35B02703C485A4; // 0x14
	::System::UInt32 E951AA80B534F66F; // 0x18
	::UnityEngine::Rendering::BatchMaterialID A09670E58268FABC; // 0x1C
	::System::Int32 ED9EF2ACDC288564; // 0x20

	/*
	::System::Int32 F661A440E1691298(::FCFF83B0D8867452 EA7DFFDE8620248D)
	{
		return ((::System::Int32(*)(::PVOID, ::FCFF83B0D8867452))((::PBYTE)hIl2Cpp + FCFF83B0D8867452_F661A440E1691298_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/

	::System::Int32 A0725F718D47907C()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCFF83B0D8867452_A0725F718D47907C_OFFSET))(this);
	}

	/*
	::System::Boolean A5F1AB717EA3AF57(::FCFF83B0D8867452 EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::FCFF83B0D8867452))((::PBYTE)hIl2Cpp + FCFF83B0D8867452_A5F1AB717EA3AF57_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/
};
