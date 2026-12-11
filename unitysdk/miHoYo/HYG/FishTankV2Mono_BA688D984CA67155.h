#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_FISHTANKV2MONO_BA688D984CA67155_F6D15BA8173DE7BB_OFFSET UNITYSDK_OFFSET(0x87FD9B0)
#define MIHOYO_HYG_FISHTANKV2MONO_BA688D984CA67155__CTOR_OFFSET UNITYSDK_OFFSET(0x87FD9A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankV2Mono_BA688D984CA67155_TypeDefinitionIndex = 19266;

	class FishTankV2Mono_BA688D984CA67155 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Vector2>* A9379432D16BBB8D; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKV2MONO_BA688D984CA67155__CTOR_OFFSET))(this);
		}

		::System::Void F6D15BA8173DE7BB(::Il2CppArray<::System::Single>* EDFAC0C051F1EA74)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKV2MONO_BA688D984CA67155_F6D15BA8173DE7BB_OFFSET))(this, EDFAC0C051F1EA74);
		}
	};
}
