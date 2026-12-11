#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAModifier.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_DOAENTITYROTOFFSETMODIFIER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCDF8D40)
#define MIHOYO_HYG_DOANIMATION_DOAENTITYROTOFFSETMODIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0xCDF8FE0)
#define MIHOYO_HYG_DOANIMATION_DOAENTITYROTOFFSETMODIFIER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCDF8F40)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAEntityRotOffsetModifier_TypeDefinitionIndex = 16363;

	class DOAEntityRotOffsetModifier : public ::miHoYo::HYG::DOAnimation::DOAModifier
	{
	public:
		::System::Single entityRotOffset; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAENTITYROTOFFSETMODIFIER__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAENTITYROTOFFSETMODIFIER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOAENTITYROTOFFSETMODIFIER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
