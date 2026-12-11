#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int Ak3DPositionType_TypeDefinitionIndex = 55909;

enum class Ak3DPositionType : ::System::Byte
{
	AK_3DPositionType_Emitter = 0,
	AK_3DPositionType_EmitterWithAutomation = 1,
	AK_3DPositionType_ListenerWithAutomation = 2,
	AK_3DPositionType_Last = 3,
};
