#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing { class BlackboardVar; }

#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDQUATERNIONARRAYNODE_FILLARRAYWITHBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0xC1C1500)
#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDQUATERNIONARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC1C1750)
#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDQUATERNIONARRAYNODE___IFIXBASEPROXY_FILLARRAYWITHBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0xC1C1760)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBlackboardQuaternionArrayNode_TypeDefinitionIndex = 11873;

	class GetBlackboardQuaternionArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDQUATERNIONARRAYNODE__CTOR_OFFSET))(this);
		}

		::System::Void FillArrayWithBlackboardVar(::miHoYo::HYG::DataSharing::BlackboardVar* EB18CECC42A61B57)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDQUATERNIONARRAYNODE_FILLARRAYWITHBLACKBOARDVAR_OFFSET))(this, EB18CECC42A61B57);
		}

		::System::Void __iFixBaseProxy_FillArrayWithBlackboardVar(::miHoYo::HYG::DataSharing::BlackboardVar* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDQUATERNIONARRAYNODE___IFIXBASEPROXY_FILLARRAYWITHBLACKBOARDVAR_OFFSET))(this, BB578268137759BE);
		}
	};
}
