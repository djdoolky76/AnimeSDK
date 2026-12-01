#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class KNNCJLEMCJA;
class NHDMBMBKFNE;

#define MOLEMOLE_DATABIND_ASYNCDESTROYTRIGGER_AWAKE_OFFSET UNITYSDK_OFFSET(0x1E5579A0)
#define MOLEMOLE_DATABIND_ASYNCDESTROYTRIGGER_GET_AUTODISPOSEPOOL_OFFSET UNITYSDK_OFFSET(0x1E557700)
#define MOLEMOLE_DATABIND_ASYNCDESTROYTRIGGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1E5579E0)
#define MOLEMOLE_DATABIND_ASYNCDESTROYTRIGGER__CTOR_OFFSET UNITYSDK_OFFSET(0x1E557B20)

namespace MoleMole::DataBind
{
	inline static constexpr unsigned int AsyncDestroyTrigger_TypeDefinitionIndex = 35697;

	class AsyncDestroyTrigger : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean LONGEGGACMK; // 0x18
		::System::Boolean AAJPKOCCNDG; // 0x19
		::System::Byte _padding0[0x6];
		::NHDMBMBKFNE* PEDFNMJGOMB; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DATABIND_ASYNCDESTROYTRIGGER__CTOR_OFFSET))(this);
		}

		::KNNCJLEMCJA* get_AutoDisposePool()
		{
			return ((::KNNCJLEMCJA*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DATABIND_ASYNCDESTROYTRIGGER_GET_AUTODISPOSEPOOL_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DATABIND_ASYNCDESTROYTRIGGER_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DATABIND_ASYNCDESTROYTRIGGER_ONDESTROY_OFFSET))(this);
		}
	};
}
