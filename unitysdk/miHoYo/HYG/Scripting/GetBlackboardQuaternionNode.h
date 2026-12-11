#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace miHoYo::HYG::DataSharing { class BlackboardVar; }

#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDQUATERNIONNODE_GETVALUEFROMBLACKBOARDVAR_OFFSET UNITYSDK_OFFSET(0xBCAE8C0)
#define MIHOYO_HYG_SCRIPTING_GETBLACKBOARDQUATERNIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBCAE8B0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBlackboardQuaternionNode_TypeDefinitionIndex = 10426;

	class GetBlackboardQuaternionNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDQUATERNIONNODE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Quaternion GetValueFromBlackboardVar(::miHoYo::HYG::DataSharing::BlackboardVar* EB18CECC42A61B57)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBLACKBOARDQUATERNIONNODE_GETVALUEFROMBLACKBOARDVAR_OFFSET))(this, EB18CECC42A61B57);
		}
	};
}
