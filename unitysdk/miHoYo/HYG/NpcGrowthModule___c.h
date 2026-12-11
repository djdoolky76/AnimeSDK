#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }
namespace miHoYo::HYG { class NpcGrowthModule_NpcGiftBoxData; }

#define MIHOYO_HYG_NPCGROWTHMODULE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9D1CA50)
#define MIHOYO_HYG_NPCGROWTHMODULE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9D1CA90)
#define MIHOYO_HYG_NPCGROWTHMODULE___C__GETFAVOURGIFTBOXNPCLIST_B__140_0_OFFSET UNITYSDK_OFFSET(0x9D1CAA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcGrowthModule___c_TypeDefinitionIndex = 22804;

	class NpcGrowthModule___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__140_0()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NpcGrowthModule___c_TypeDefinitionIndex)->GetStaticField(0x9180, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcGrowthModule___c_TypeDefinitionIndex)->GetStaticField(0x9188, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _GetFavourGiftBoxNpcList_b__140_0(::miHoYo::HYG::NpcGrowthModule_NpcGiftBoxData* BF834F5665C88EA2, ::miHoYo::HYG::NpcGrowthModule_NpcGiftBoxData* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::NpcGrowthModule_NpcGiftBoxData*, ::miHoYo::HYG::NpcGrowthModule_NpcGiftBoxData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE___C__GETFAVOURGIFTBOXNPCLIST_B__140_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
