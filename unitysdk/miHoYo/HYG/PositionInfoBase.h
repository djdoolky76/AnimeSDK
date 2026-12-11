#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_POSITIONINFOBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x65CC380)
#define MIHOYO_HYG_POSITIONINFOBASE_ISEQUAL_1_OFFSET UNITYSDK_OFFSET(0x65CC1D0)
#define MIHOYO_HYG_POSITIONINFOBASE_ISEQUAL_OFFSET UNITYSDK_OFFSET(0x65CC070)
#define MIHOYO_HYG_POSITIONINFOBASE_LOGINFO_OFFSET UNITYSDK_OFFSET(0x65CC2A0)
#define MIHOYO_HYG_POSITIONINFOBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x65CC370)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PositionInfoBase_TypeDefinitionIndex = 30491;

	class PositionInfoBase : public ::System::Object
	{
	public:
		::System::UInt32 configId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSITIONINFOBASE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsEqual(::System::UInt64 BF1A4EF8BC5748BB, ::UnityEngine::Vector3 E9B0D312D0999C8E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSITIONINFOBASE_ISEQUAL_OFFSET))(this, BF1A4EF8BC5748BB, E9B0D312D0999C8E);
		}

		::System::Boolean IsEqual_1(::miHoYo::HYG::PositionInfoBase* A1602CC9D020D358)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::PositionInfoBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSITIONINFOBASE_ISEQUAL_1_OFFSET))(this, A1602CC9D020D358);
		}

		::System::Void LogInfo(::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Vector3 F4C7D247EFCF8BA4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSITIONINFOBASE_LOGINFO_OFFSET))(this, AF78CCBDE604A425, F4C7D247EFCF8BA4);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSITIONINFOBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
