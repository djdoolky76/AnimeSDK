#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define EEA81048AC3DC6CB_ECE68A4FA8909BC5_OFFSET UNITYSDK_OFFSET(0xAA64FD0)

inline static constexpr unsigned int EEA81048AC3DC6CB_TypeDefinitionIndex = 3901;

class EEA81048AC3DC6CB : public ::System::Object
{
public:
	static ::System::Boolean ECE68A4FA8909BC5(::UnityEngine::Vector3& E9B0D312D0999C8E)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + EEA81048AC3DC6CB_ECE68A4FA8909BC5_OFFSET))(E9B0D312D0999C8E);
	}
};
