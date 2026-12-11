#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/FunctionOutput.h"
#include "unitysdk/miHoYo/HYG/GameSceneIndex.h"

#define BEBE12BEEBE24C07_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x9C445A0)
#define BEBE12BEEBE24C07_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x9C444D0)
#define BEBE12BEEBE24C07_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0x9C444F0)
#define BEBE12BEEBE24C07__CTOR_OFFSET UNITYSDK_OFFSET(0x9C445B0)

inline static constexpr unsigned int BEBE12BEEBE24C07_TypeDefinitionIndex = 22538;

class BEBE12BEEBE24C07 : public ::miHoYo::HYG::Scripting::FunctionOutput
{
public:
	::miHoYo::HYG::GameSceneIndex F3CF55BEF90CFF0E; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBE12BEEBE24C07__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::GameSceneIndex BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::GameSceneIndex(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBE12BEEBE24C07_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBE12BEEBE24C07_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::GameSceneIndex E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneIndex))((::PBYTE)hIl2Cpp + BEBE12BEEBE24C07_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
