#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_SCRIPTS_CONFIG_MISCSITEMSTRINGARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x863E150)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MISCSITEMSTRINGARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x863E230)

namespace miHoYo::HYG::Scripts::Config
{
	inline static constexpr unsigned int MiscsItemStringArray_TypeDefinitionIndex = 252;

	class MiscsItemStringArray : public ::System::Object
	{
	public:
		::Il2CppArray<::System::String*>* stringValues; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MISCSITEMSTRINGARRAY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MISCSITEMSTRINGARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
