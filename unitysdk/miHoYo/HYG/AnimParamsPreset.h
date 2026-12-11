#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class AnimParam; }

#define MIHOYO_HYG_ANIMPARAMSPRESET__CTOR_OFFSET UNITYSDK_OFFSET(0xCC000A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AnimParamsPreset_TypeDefinitionIndex = 15693;

	class AnimParamsPreset : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::AnimParam*>* animParams; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANIMPARAMSPRESET__CTOR_OFFSET))(this);
		}
	};
}
