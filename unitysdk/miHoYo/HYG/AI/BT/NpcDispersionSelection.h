#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTION_APPLYWEIGHTS_OFFSET UNITYSDK_OFFSET(0xC0A02D0)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTION_COUNTELIGIBLE_OFFSET UNITYSDK_OFFSET(0xC09FF70)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTION_ELIGIBLE_OFFSET UNITYSDK_OFFSET(0xC09FEB0)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTION_NORMALIZELEVEL_OFFSET UNITYSDK_OFFSET(0xC09FDA0)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTION_READLEVEL_OFFSET UNITYSDK_OFFSET(0xC0A09F0)
#define MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTION_TRYINITIALIZEBASELINE_OFFSET UNITYSDK_OFFSET(0xC0A0150)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int NpcDispersionSelection_TypeDefinitionIndex = 11467;

	class NpcDispersionSelection : public ::System::Object
	{
	public:
		static ::System::Int32 NormalizeLevel(::System::Single E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTION_NORMALIZELEVEL_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean Eligible(::System::Single FA66E9B34EE3D92E)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTION_ELIGIBLE_OFFSET))(FA66E9B34EE3D92E);
		}

		static ::System::Int32 CountEligible(::Il2CppArray<::System::Single>* E7A5501C0A465A2F)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTION_COUNTELIGIBLE_OFFSET))(E7A5501C0A465A2F);
		}

		static ::System::Boolean TryInitializeBaseline(::Il2CppArray<::System::Single>* E7A5501C0A465A2F, ::System::Int32& A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Single>*, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTION_TRYINITIALIZEBASELINE_OFFSET))(E7A5501C0A465A2F, A49D34EC4D431153);
		}

		static ::System::Boolean ApplyWeights(::Il2CppArray<::System::Single>* E7A5501C0A465A2F, ::System::Int32 B2D659FB284EBEF7, ::System::Int32 B87F71C1D8C0A03E)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTION_APPLYWEIGHTS_OFFSET))(E7A5501C0A465A2F, B2D659FB284EBEF7, B87F71C1D8C0A03E);
		}

		static ::System::Int32 ReadLevel(::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* ED98CF975E7FF3B0, ::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C, ::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>*, ::miHoYo::HYG::DataSharing::ConfigVarContext*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCDISPERSIONSELECTION_READLEVEL_OFFSET))(ED98CF975E7FF3B0, EFF8DE3240CAF48C, B5E838D11F7E6DA5);
		}
	};
}
