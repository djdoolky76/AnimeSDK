#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo { template <typename T> class AssetPicker_1; }
namespace miHoYo::HYG { class EnvironmentVolumeProfile; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMPROFILECONTEXT_ENABLEOVERLAP_OFFSET UNITYSDK_OFFSET(0xB02CF10)
#define MIHOYO_HYG_PERFORMANCE_PERFORMPROFILECONTEXT_GETLOCKTIME_OFFSET UNITYSDK_OFFSET(0xB02CFB0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMPROFILECONTEXT_GETPROFILEPATH_OFFSET UNITYSDK_OFFSET(0xB02CD50)
#define MIHOYO_HYG_PERFORMANCE_PERFORMPROFILECONTEXT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB02CE00)
#define MIHOYO_HYG_PERFORMANCE_PERFORMPROFILECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xB02CD10)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformProfileContext_TypeDefinitionIndex = 5958;

	class PerformProfileContext : public ::System::Object
	{
	public:
		::miHoYo::AssetPicker_1<::miHoYo::HYG::EnvironmentVolumeProfile*>* profileReference; // 0x10
		::System::Boolean bLockTime; // 0x18
		::System::Byte _padding0[0x3];
		::System::Single lockTime; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMPROFILECONTEXT__CTOR_OFFSET))(this);
		}

		::System::String* GetProfilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMPROFILECONTEXT_GETPROFILEPATH_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMPROFILECONTEXT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean EnableOverlap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMPROFILECONTEXT_ENABLEOVERLAP_OFFSET))(this);
		}

		::System::Single GetLockTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMPROFILECONTEXT_GETLOCKTIME_OFFSET))(this);
		}
	};
}
