#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class MdbParam; }

#define MIHOYO_HYG_MDBPARAMSPRESET__CTOR_OFFSET UNITYSDK_OFFSET(0xA06E460)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MdbParamsPreset_TypeDefinitionIndex = 2485;

	class MdbParamsPreset : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::MdbParam*>* mdbParams; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MDBPARAMSPRESET__CTOR_OFFSET))(this);
		}
	};
}
