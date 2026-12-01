#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace DG::Tweening { class DOTweenAnimation; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_JICJJCPDJJH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xDD2E780)
#define MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_JICJJCPDJJH_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_SINGLE__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xDD2E9A0)
#define MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_JICJJCPDJJH_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xDD2E8F0)
#define MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_JICJJCPDJJH_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xDD2EA20)
#define MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_JICJJCPDJJH_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xDD2E950)
#define MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_JICJJCPDJJH_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xDD2E900)
#define MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_JICJJCPDJJH_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD2E770)
#define MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_JICJJCPDJJH__CTOR_OFFSET UNITYSDK_OFFSET(0xDD2E1E0)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int NapTweenGPUSelfTest_JICJJCPDJJH_TypeDefinitionIndex = 100806;

	class NapTweenGPUSelfTest_JICJJCPDJJH : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Single>* ILPAEFFCCLI; // 0x10
		::DG::Tweening::DOTweenAnimation* PCFDCCAFEGO; // 0x18
		::DG::Tweening::DOTweenAnimation* GFFKIEKNFAN; // 0x20
		::System::Int32 KDJCFDLEBCI; // 0x28
		::System::Single JDGPOCBBICN; // 0x2C
		::System::Int32 MKKFGKAKCJO; // 0x30
		::System::Single FOJDGDIOGGH; // 0x34
		::System::Int32 PDGFJGKDDBF; // 0x38

		::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_JICJJCPDJJH__CTOR_OFFSET))(this, MKKFGKAKCJO);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_JICJJCPDJJH_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_JICJJCPDJJH_MOVENEXT_OFFSET))(this);
		}

		::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_JICJJCPDJJH_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_JICJJCPDJJH_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_JICJJCPDJJH_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Single>* System_Collections_Generic_IEnumerable_System_Single__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_JICJJCPDJJH_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_SINGLE__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_JICJJCPDJJH_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
