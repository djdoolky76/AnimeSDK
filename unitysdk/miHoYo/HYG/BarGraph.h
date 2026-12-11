#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define MIHOYO_HYG_BARGRAPH__CTOR_OFFSET UNITYSDK_OFFSET(0xC240EF0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BarGraph_TypeDefinitionIndex = 12049;

	class BarGraph : public ::System::Object
	{
	public:
		::System::Func_1<::System::Single>* GetCurValueFunc; // 0x10
		::System::String* Title; // 0x18
		::UnityEngine::Color BarColor; // 0x20
		::System::Single MaxValue; // 0x30
		::System::Single MinValue; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BARGRAPH__CTOR_OFFSET))(this);
		}
	};
}
