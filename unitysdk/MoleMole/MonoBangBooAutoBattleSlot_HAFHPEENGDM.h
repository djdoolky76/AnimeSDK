#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOBANGBOOAUTOBATTLESLOT_HAFHPEENGDM__CTOR_OFFSET UNITYSDK_OFFSET(0x38E580)

namespace MoleMole
{
	inline static constexpr unsigned int MonoBangBooAutoBattleSlot_HAFHPEENGDM_TypeDefinitionIndex = 74627;

	struct alignas(8) MonoBangBooAutoBattleSlot_HAFHPEENGDM
	{
		::UnityEngine::Transform* OLGPIFPDPFD; // 0x10
		::System::Func_2<::System::Object*, ::System::Boolean>* FPCCNBHJNIJ; // 0x18

		::System::Void _ctor(::UnityEngine::Transform* CBDMOGKMJNH, ::System::Func_2<::System::Object*, ::System::Boolean>* CDAAIFNAIMO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Func_2<::System::Object*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBANGBOOAUTOBATTLESLOT_HAFHPEENGDM__CTOR_OFFSET))(this, CBDMOGKMJNH, CDAAIFNAIMO);
		}
	};
}
