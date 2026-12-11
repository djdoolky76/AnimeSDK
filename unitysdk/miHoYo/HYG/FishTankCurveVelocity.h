#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_FISHTANKCURVEVELOCITY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA735120)
#define MIHOYO_HYG_FISHTANKCURVEVELOCITY__CTOR_OFFSET UNITYSDK_OFFSET(0xA735090)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankCurveVelocity_TypeDefinitionIndex = 2807;

	class FishTankCurveVelocity : public ::System::Object
	{
	public:
		::System::Single periodSeconds; // 0x10
		::System::Int32 lapCount; // 0x14
		::System::Single initialDistance; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::Vector2>* keys; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Vector2>* integralKeys; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKCURVEVELOCITY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKCURVEVELOCITY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
