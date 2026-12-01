#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoPartySceneObject.h"
#include "unitysdk/UnityEngine/Vector3.h"

class HOKPIMLADKC;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_MONORECYCLEOBJ_AWAKE_OFFSET UNITYSDK_OFFSET(0x1B5A3DF0)
#define MOLEMOLE_MONORECYCLEOBJ_CHFKJPKMPIF_OFFSET UNITYSDK_OFFSET(0x1B5A4270)
#define MOLEMOLE_MONORECYCLEOBJ_CKOIBAFAIDA_OFFSET UNITYSDK_OFFSET(0x1B5A4660)
#define MOLEMOLE_MONORECYCLEOBJ_KJFCGMCBABP_OFFSET UNITYSDK_OFFSET(0x1B5A46F0)
#define MOLEMOLE_MONORECYCLEOBJ_LKEECMHPMLP_OFFSET UNITYSDK_OFFSET(0x1B5A42E0)
#define MOLEMOLE_MONORECYCLEOBJ_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1B5A44E0)
#define MOLEMOLE_MONORECYCLEOBJ_ONDOUPDATE_OFFSET UNITYSDK_OFFSET(0x1B5A3F60)
#define MOLEMOLE_MONORECYCLEOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5A4590)

namespace MoleMole
{
	inline static constexpr unsigned int MonoRecycleObj_TypeDefinitionIndex = 50264;

	class MonoRecycleObj : public ::MoleMole::MonoPartySceneObject
	{
	public:
		::UnityEngine::GameObject* originObj; // 0x38
		::System::UInt32 timeInternalMS; // 0x40
		::System::Byte _padding0[0x4];
		::Il2CppArray<::UnityEngine::Vector3>* positions; // 0x48
		::UnityEngine::Vector3 rotationEuler; // 0x50
		::System::Single thresholdY; // 0x5C
		::System::Int32 GOPLEJIMBDJ; // 0x60
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HOKPIMLADKC*>* generatedItemDict; // 0x68
		::System::Collections::Generic::Queue_1<::HOKPIMLADKC*>* recycledItems; // 0x70
		::System::Collections::Generic::List_1<::System::UInt32>* toRecycleList; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORECYCLEOBJ__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORECYCLEOBJ_AWAKE_OFFSET))(this);
		}

		::System::Void OnDoUpdate(::System::UInt32 KJLJJCMPPHP)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORECYCLEOBJ_ONDOUPDATE_OFFSET))(this, KJLJJCMPPHP);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORECYCLEOBJ_ONDESTROY_OFFSET))(this);
		}

		::System::Void CHFKJPKMPIF(::HOKPIMLADKC* DEJJMDDKOEA)
		{
			return ((::System::Void(*)(::PVOID, ::HOKPIMLADKC*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORECYCLEOBJ_CHFKJPKMPIF_OFFSET))(this, DEJJMDDKOEA);
		}

		::System::Void CKOIBAFAIDA(::System::UInt32 JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORECYCLEOBJ_CKOIBAFAIDA_OFFSET))(this, JHCNJMPAMGC);
		}

		::HOKPIMLADKC* KJFCGMCBABP()
		{
			return ((::HOKPIMLADKC*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORECYCLEOBJ_KJFCGMCBABP_OFFSET))(this);
		}

		::System::Void LKEECMHPMLP(::System::UInt32 KJLJJCMPPHP)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONORECYCLEOBJ_LKEECMHPMLP_OFFSET))(this, KJLJJCMPPHP);
		}
	};
}
