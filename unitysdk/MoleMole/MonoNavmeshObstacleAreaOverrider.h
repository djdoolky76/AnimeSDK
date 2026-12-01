#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_MONONAVMESHOBSTACLEAREAOVERRIDER_BEALMFHGBJC_OFFSET UNITYSDK_OFFSET(0x14F2AB80)
#define MOLEMOLE_MONONAVMESHOBSTACLEAREAOVERRIDER_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x14F2AE50)
#define MOLEMOLE_MONONAVMESHOBSTACLEAREAOVERRIDER_OAMNJMHPJAH_OFFSET UNITYSDK_OFFSET(0x14F2B0E0)
#define MOLEMOLE_MONONAVMESHOBSTACLEAREAOVERRIDER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14F2B090)
#define MOLEMOLE_MONONAVMESHOBSTACLEAREAOVERRIDER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14F2B040)
#define MOLEMOLE_MONONAVMESHOBSTACLEAREAOVERRIDER_SETUP_OFFSET UNITYSDK_OFFSET(0x14F2AAF0)
#define MOLEMOLE_MONONAVMESHOBSTACLEAREAOVERRIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x14F2B2C0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoNavmeshObstacleAreaOverrider_TypeDefinitionIndex = 56699;

	class MonoNavmeshObstacleAreaOverrider : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* PIPNGNKHIDP; // 0x18
		::System::Boolean EKIHOCLCKCO; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 FOGIHODOLLM; // 0x24
		::System::Boolean HGNGHBCAOFH; // 0x28
		::System::Boolean MDOLBDLLHLK; // 0x29

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONAVMESHOBSTACLEAREAOVERRIDER__CTOR_OFFSET))(this);
		}

		::System::Void Setup(::System::Boolean AJBBPHIANPP, ::System::Int32 FECHPALGKCO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONAVMESHOBSTACLEAREAOVERRIDER_SETUP_OFFSET))(this, AJBBPHIANPP, FECHPALGKCO);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONAVMESHOBSTACLEAREAOVERRIDER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONAVMESHOBSTACLEAREAOVERRIDER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OAMNJMHPJAH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONAVMESHOBSTACLEAREAOVERRIDER_OAMNJMHPJAH_OFFSET))(this);
		}

		::System::Void FHCPOAENJDB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONAVMESHOBSTACLEAREAOVERRIDER_FHCPOAENJDB_OFFSET))(this);
		}

		::System::Void BEALMFHGBJC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONAVMESHOBSTACLEAREAOVERRIDER_BEALMFHGBJC_OFFSET))(this);
		}
	};
}
