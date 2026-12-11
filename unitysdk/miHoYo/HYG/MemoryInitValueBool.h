#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/MemoryInitValueBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_MEMORYINITVALUEBOOL_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0xC013730)
#define MIHOYO_HYG_MEMORYINITVALUEBOOL_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC013660)
#define MIHOYO_HYG_MEMORYINITVALUEBOOL_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC013810)
#define MIHOYO_HYG_MEMORYINITVALUEBOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xC013720)
#define MIHOYO_HYG_MEMORYINITVALUEBOOL___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC013710)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MemoryInitValueBool_TypeDefinitionIndex = 11294;

	class MemoryInitValueBool : public ::miHoYo::HYG::MemoryInitValueBase
	{
	public:
		::System::Boolean value; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MEMORYINITVALUEBOOL__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MEMORYINITVALUEBOOL_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MEMORYINITVALUEBOOL___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::miHoYo::HYG::MemoryInitValueBase* DeepCopy()
		{
			return ((::miHoYo::HYG::MemoryInitValueBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MEMORYINITVALUEBOOL_DEEPCOPY_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MEMORYINITVALUEBOOL_TOSTRING_OFFSET))(this);
		}
	};
}
