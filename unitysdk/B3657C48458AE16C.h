#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/ShadowCastingMode.h"
#include "unitysdk/UnityEngine/MotionVectorGenerationMode.h"

#define B3657C48458AE16C_A0725F718D47907C_OFFSET UNITYSDK_OFFSET(0x8817EE0)
#define B3657C48458AE16C_A5F1AB717EA3AF57_OFFSET UNITYSDK_OFFSET(0x8817E40)
#define B3657C48458AE16C_F661A440E1691298_OFFSET UNITYSDK_OFFSET(0x8817E90)

inline static constexpr unsigned int B3657C48458AE16C_TypeDefinitionIndex = 19296;

struct alignas(4) B3657C48458AE16C
{
	::System::Int32 B85D74BA09C7BCB4; // 0x10
	::UnityEngine::MotionVectorGenerationMode FEAEC09397275CE4; // 0x14
	::UnityEngine::Rendering::ShadowCastingMode B5D08C11EAB7E470; // 0x18
	::System::Boolean FAED327FA9D15372; // 0x1C

	/*
	::System::Boolean A5F1AB717EA3AF57(::B3657C48458AE16C EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::B3657C48458AE16C))((::PBYTE)hIl2Cpp + B3657C48458AE16C_A5F1AB717EA3AF57_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/

	/*
	::System::Int32 F661A440E1691298(::B3657C48458AE16C EA7DFFDE8620248D)
	{
		return ((::System::Int32(*)(::PVOID, ::B3657C48458AE16C))((::PBYTE)hIl2Cpp + B3657C48458AE16C_F661A440E1691298_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/

	::System::Int32 A0725F718D47907C()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B3657C48458AE16C_A0725F718D47907C_OFFSET))(this);
	}
};
