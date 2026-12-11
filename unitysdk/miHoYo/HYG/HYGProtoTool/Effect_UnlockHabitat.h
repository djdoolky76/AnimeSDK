#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_UNLOCKHABITAT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89E7390)
#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_UNLOCKHABITAT__CTOR_OFFSET UNITYSDK_OFFSET(0x89E7490)
#define MIHOYO_HYG_HYGPROTOTOOL_EFFECT_UNLOCKHABITAT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89E74E0)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int Effect_UnlockHabitat_TypeDefinitionIndex = 20129;

	class Effect_UnlockHabitat : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* habitatIdList; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_UNLOCKHABITAT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_UNLOCKHABITAT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_EFFECT_UNLOCKHABITAT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
