#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

#define P3D_BRUSH_A64149F9563083D7_E72C5281C74E9B99_OFFSET UNITYSDK_OFFSET(0xD285740)
#define P3D_BRUSH_A64149F9563083D7_FF5CB7979AD4E479_OFFSET UNITYSDK_OFFSET(0xD27F060)

inline static constexpr unsigned int P3D_Brush_A64149F9563083D7_TypeDefinitionIndex = 17805;

class P3D_Brush_A64149F9563083D7 : public ::System::Object
{
public:
	static ::System::Void FF5CB7979AD4E479()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + P3D_BRUSH_A64149F9563083D7_FF5CB7979AD4E479_OFFSET))();
	}

	static ::UnityEngine::Color E72C5281C74E9B99(::UnityEngine::Color F49BF2385245BF1F, ::System::Single E54B8A3D701C64F7)
	{
		return ((::UnityEngine::Color(*)(::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + P3D_BRUSH_A64149F9563083D7_E72C5281C74E9B99_OFFSET))(F49BF2385245BF1F, E54B8A3D701C64F7);
	}
};
