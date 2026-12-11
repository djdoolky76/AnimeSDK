#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_SCRIPTS_CONFIG_MISCSITEMFLOATARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA47A520)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MISCSITEMFLOATARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xA47A600)

namespace miHoYo::HYG::Scripts::Config
{
	inline static constexpr unsigned int MiscsItemFloatArray_TypeDefinitionIndex = 25000;

	class MiscsItemFloatArray : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Single>* floatValues; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MISCSITEMFLOATARRAY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MISCSITEMFLOATARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
