#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }

#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYIDENTICALASARRAYNODE_IDENTICAL_OFFSET UNITYSDK_OFFSET(0xB7B81F0)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYIDENTICALASARRAYNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xB7B8650)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYIDENTICALASARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB7B87C0)
#define MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYIDENTICALASARRAYNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xB7B87D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBQuaternionArrayIdenticalAsArrayNode_TypeDefinitionIndex = 8836;

	class BBQuaternionArrayIdenticalAsArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYIDENTICALASARRAYNODE__CTOR_OFFSET))(this);
		}

		static ::System::Boolean Identical(::System::Collections::Generic::IList_1<::UnityEngine::Quaternion>* BFEF0B06812E0F3F, ::System::Collections::Generic::IList_1<::UnityEngine::Vector3>* E2390F1091702D63)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::UnityEngine::Quaternion>*, ::System::Collections::Generic::IList_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYIDENTICALASARRAYNODE_IDENTICAL_OFFSET))(BFEF0B06812E0F3F, E2390F1091702D63);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYIDENTICALASARRAYNODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBQUATERNIONARRAYIDENTICALASARRAYNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}
	};
}
