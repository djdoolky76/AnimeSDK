#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Consideration.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_CONSIDERATIONLOGISTIC_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3FD9E0)
#define MIHOYO_HYG_CONSIDERATIONLOGISTIC_INTERNALCALCULATE_OFFSET UNITYSDK_OFFSET(0xD3FDAE0)
#define MIHOYO_HYG_CONSIDERATIONLOGISTIC__CTOR_OFFSET UNITYSDK_OFFSET(0xD3FD9B0)
#define MIHOYO_HYG_CONSIDERATIONLOGISTIC___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3FD9D0)
#define MIHOYO_HYG_CONSIDERATIONLOGISTIC___IFIXBASEPROXY_INTERNALCALCULATE_OFFSET UNITYSDK_OFFSET(0xD3FD9C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConsiderationLogistic_TypeDefinitionIndex = 18395;

	class ConsiderationLogistic : public ::miHoYo::HYG::Consideration
	{
	public:
		::System::Single curveC; // 0x60
		::System::Single curveB; // 0x64
		::System::Single curveK; // 0x68
		::System::Single curveM; // 0x6C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONLOGISTIC__CTOR_OFFSET))(this);
		}

		::System::Single __iFixBaseProxy_InternalCalculate(::System::Single BB578268137759BE)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONLOGISTIC___IFIXBASEPROXY_INTERNALCALCULATE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONLOGISTIC___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONLOGISTIC_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Single InternalCalculate(::System::Single ED98CF975E7FF3B0)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONLOGISTIC_INTERNALCALCULATE_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
