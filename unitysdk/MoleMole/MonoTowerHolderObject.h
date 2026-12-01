#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoSceneObjectBase.h"
#include "unitysdk/MoleMole/MonoTowerHolderObject_FLNPGPOJDNN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_MONOTOWERHOLDEROBJECT_GETALL_OFFSET UNITYSDK_OFFSET(0x164B86B0)
#define MOLEMOLE_MONOTOWERHOLDEROBJECT_HASTAG_OFFSET UNITYSDK_OFFSET(0x164B8890)
#define MOLEMOLE_MONOTOWERHOLDEROBJECT_IAOLAMBOFCG_OFFSET UNITYSDK_OFFSET(0x164B8AC0)
#define MOLEMOLE_MONOTOWERHOLDEROBJECT_ISALLOWED_OFFSET UNITYSDK_OFFSET(0x164B87F0)
#define MOLEMOLE_MONOTOWERHOLDEROBJECT_POPTAG_OFFSET UNITYSDK_OFFSET(0x164B8970)
#define MOLEMOLE_MONOTOWERHOLDEROBJECT_PUSHTAG_OFFSET UNITYSDK_OFFSET(0x164B88F0)
#define MOLEMOLE_MONOTOWERHOLDEROBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x164B89D0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoTowerHolderObject_TypeDefinitionIndex = 90209;

	class MonoTowerHolderObject : public ::MoleMole::MonoSceneObjectBase
	{
	public:
		::MoleMole::MonoTowerHolderObject_FLNPGPOJDNN TowerRangeType; // 0x30
		::System::Byte _padding0[0x4];
		::System::String* AddTowerAbility; // 0x38
		::System::Boolean isOccupied; // 0x40
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::List_1<::System::UInt32>* disableTags; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTOWERHOLDEROBJECT__CTOR_OFFSET))(this);
		}

		static ::Il2CppArray<::MoleMole::MonoTowerHolderObject*>* GetAll()
		{
			return ((::Il2CppArray<::MoleMole::MonoTowerHolderObject*>*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTOWERHOLDEROBJECT_GETALL_OFFSET))();
		}

		::System::Boolean IsAllowed(::MoleMole::MonoTowerHolderObject_FLNPGPOJDNN OLDDBBIDNBN)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoTowerHolderObject_FLNPGPOJDNN))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTOWERHOLDEROBJECT_ISALLOWED_OFFSET))(this, OLDDBBIDNBN);
		}

		::System::Boolean HasTag()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTOWERHOLDEROBJECT_HASTAG_OFFSET))(this);
		}

		::System::Void PushTag(::System::UInt32 GDNBCIDDGGF)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTOWERHOLDEROBJECT_PUSHTAG_OFFSET))(this, GDNBCIDDGGF);
		}

		::System::Void PopTag(::System::UInt32 GDNBCIDDGGF)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTOWERHOLDEROBJECT_POPTAG_OFFSET))(this, GDNBCIDDGGF);
		}

		static ::System::Boolean IAOLAMBOFCG(::MoleMole::MonoTowerHolderObject* FMCGPINOEPE)
		{
			return ((::System::Boolean(*)(::MoleMole::MonoTowerHolderObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOTOWERHOLDEROBJECT_IAOLAMBOFCG_OFFSET))(FMCGPINOEPE);
		}
	};
}
