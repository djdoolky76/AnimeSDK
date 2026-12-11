#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_FISHTANKV2MONO_E814F6F93C669434_BD8205633E983A59_OFFSET UNITYSDK_OFFSET(0x87FD8A0)
#define MIHOYO_HYG_FISHTANKV2MONO_E814F6F93C669434__CTOR_OFFSET UNITYSDK_OFFSET(0x87FD890)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FishTankV2Mono_E814F6F93C669434_TypeDefinitionIndex = 19265;

	class FishTankV2Mono_E814F6F93C669434 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A9379432D16BBB8D; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKV2MONO_E814F6F93C669434__CTOR_OFFSET))(this);
		}

		::System::Void BD8205633E983A59(::Il2CppArray<::System::Single>* EDFAC0C051F1EA74)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FISHTANKV2MONO_E814F6F93C669434_BD8205633E983A59_OFFSET))(this, EDFAC0C051F1EA74);
		}
	};
}
