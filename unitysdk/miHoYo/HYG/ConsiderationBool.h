#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Consideration.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_CONSIDERATIONBOOL_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0616F0)
#define MIHOYO_HYG_CONSIDERATIONBOOL_INTERNALCALCULATE_OFFSET UNITYSDK_OFFSET(0xA0617E0)
#define MIHOYO_HYG_CONSIDERATIONBOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xA0618B0)
#define MIHOYO_HYG_CONSIDERATIONBOOL___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0617C0)
#define MIHOYO_HYG_CONSIDERATIONBOOL___IFIXBASEPROXY_INTERNALCALCULATE_OFFSET UNITYSDK_OFFSET(0xA0617D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConsiderationBool_TypeDefinitionIndex = 2448;

	class ConsiderationBool : public ::miHoYo::HYG::Consideration
	{
	public:
		::System::Single trueValue; // 0x60
		::System::Single falseValue; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONBOOL__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONBOOL_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONBOOL___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Single __iFixBaseProxy_InternalCalculate(::System::Single BB578268137759BE)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONBOOL___IFIXBASEPROXY_INTERNALCALCULATE_OFFSET))(this, BB578268137759BE);
		}

		::System::Single InternalCalculate(::System::Single ED98CF975E7FF3B0)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONBOOL_INTERNALCALCULATE_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
