#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }

#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYIDENTICALNODE_EULERIDENTICAL_OFFSET UNITYSDK_OFFSET(0x9D3A860)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYIDENTICALNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0x9D3AD00)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYIDENTICALNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9D3A850)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYIDENTICALNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0x9D3AF30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBQuaternionArrayIdenticalNode_TypeDefinitionIndex = 22859;

	class BBQuaternionArrayIdenticalNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYIDENTICALNODE__CTOR_OFFSET))(this);
		}

		static ::System::Boolean EulerIdentical(::System::Collections::Generic::IList_1<::UnityEngine::Vector3>* BF834F5665C88EA2, ::System::Collections::Generic::IList_1<::UnityEngine::Vector3>* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::UnityEngine::Vector3>*, ::System::Collections::Generic::IList_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYIDENTICALNODE_EULERIDENTICAL_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYIDENTICALNODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYIDENTICALNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}
	};
}
