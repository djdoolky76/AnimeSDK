#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GIKDPKFBCNJ.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections { class IEnumerable; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_MONOSUMMERTIDETREASURESPAWNPOINT_KCDJDBKCBNF_OFFSET UNITYSDK_OFFSET(0x17D50E80)
#define MOLEMOLE_MONOSUMMERTIDETREASURESPAWNPOINT_KIKIGLCFKEH_OFFSET UNITYSDK_OFFSET(0x17D50EE0)
#define MOLEMOLE_MONOSUMMERTIDETREASURESPAWNPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x17D50DD0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoSummerTideTreasureSpawnPoint_TypeDefinitionIndex = 71589;

	class MonoSummerTideTreasureSpawnPoint : public ::UnityEngine::MonoBehaviour
	{
	public:
		::GIKDPKFBCNJ BornType; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Int32>* ContainMonsters; // 0x20
		::System::Int32 ContainAreaID; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSUMMERTIDETREASURESPAWNPOINT__CTOR_OFFSET))(this);
		}

		static ::System::Collections::IEnumerable* KCDJDBKCBNF()
		{
			return ((::System::Collections::IEnumerable*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSUMMERTIDETREASURESPAWNPOINT_KCDJDBKCBNF_OFFSET))();
		}

		static ::System::Collections::IEnumerable* KIKIGLCFKEH()
		{
			return ((::System::Collections::IEnumerable*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSUMMERTIDETREASURESPAWNPOINT_KIKIGLCFKEH_OFFSET))();
		}
	};
}
