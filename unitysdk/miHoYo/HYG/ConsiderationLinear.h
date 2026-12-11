#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Consideration.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_CONSIDERATIONLINEAR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB76A680)
#define MIHOYO_HYG_CONSIDERATIONLINEAR_INTERNALCALCULATE_OFFSET UNITYSDK_OFFSET(0xB76A580)
#define MIHOYO_HYG_CONSIDERATIONLINEAR__CTOR_OFFSET UNITYSDK_OFFSET(0xB76A660)
#define MIHOYO_HYG_CONSIDERATIONLINEAR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB76A670)
#define MIHOYO_HYG_CONSIDERATIONLINEAR___IFIXBASEPROXY_INTERNALCALCULATE_OFFSET UNITYSDK_OFFSET(0xB76A650)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConsiderationLinear_TypeDefinitionIndex = 8692;

	class ConsiderationLinear : public ::miHoYo::HYG::Consideration
	{
	public:
		::System::Single curveB; // 0x60
		::System::Single curveC; // 0x64
		::System::Single curveM; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONLINEAR__CTOR_OFFSET))(this);
		}

		::System::Single InternalCalculate(::System::Single ED98CF975E7FF3B0)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONLINEAR_INTERNALCALCULATE_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Single __iFixBaseProxy_InternalCalculate(::System::Single BB578268137759BE)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONLINEAR___IFIXBASEPROXY_INTERNALCALCULATE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONLINEAR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONLINEAR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
