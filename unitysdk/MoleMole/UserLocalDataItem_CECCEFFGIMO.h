#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

namespace MoleMole { class UserLocalDataItem_OverrideMobileButtonPosition; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_ADD_1_OFFSET UNITYSDK_OFFSET(0x173974F0)
#define MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_ADD_OFFSET UNITYSDK_OFFSET(0x17396D60)
#define MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_CLEAR_OFFSET UNITYSDK_OFFSET(0x17396E90)
#define MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_CONTAINSKEY_OFFSET UNITYSDK_OFFSET(0x17397620)
#define MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_CONTAINS_OFFSET UNITYSDK_OFFSET(0x17396FA0)
#define MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_COPYTO_OFFSET UNITYSDK_OFFSET(0x173970D0)
#define MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x17396B60)
#define MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x17397330)
#define MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x17397410)
#define MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x17397A70)
#define MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_GET_KEYS_OFFSET UNITYSDK_OFFSET(0x17397E50)
#define MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_GET_VALUES_OFFSET UNITYSDK_OFFSET(0x17397F30)
#define MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_REMOVE_1_OFFSET UNITYSDK_OFFSET(0x17397740)
#define MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_REMOVE_OFFSET UNITYSDK_OFFSET(0x17397200)
#define MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x17397D30)
#define MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x17396C60)
#define MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_TRYGETVALUE_OFFSET UNITYSDK_OFFSET(0x17397860)
#define MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO__CTOR_OFFSET UNITYSDK_OFFSET(0x17396A60)

namespace MoleMole
{
	inline static constexpr unsigned int UserLocalDataItem_CECCEFFGIMO_TypeDefinitionIndex = 46278;

	class UserLocalDataItem_CECCEFFGIMO : public ::System::Object
	{
	public:
		::System::Func_2<::System::Int32, ::System::Object*>* ALAOLFBHBJG; // 0x10
		::System::Collections::Generic::IDictionary_2<::System::Int32, ::System::Object*>* IHBOLEBBGLA; // 0x18

		::System::Void _ctor(::System::Collections::Generic::IDictionary_2<::System::Int32, ::System::Object*>* EOJIAMEDGPO, ::System::Func_2<::System::Int32, ::System::Object*>* OGBNOPJMPNJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IDictionary_2<::System::Int32, ::System::Object*>*, ::System::Func_2<::System::Int32, ::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO__CTOR_OFFSET))(this, EOJIAMEDGPO, OGBNOPJMPNJ);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>>* GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Void Add(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*> NLIGAOIEMNM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_ADD_OFFSET))(this, NLIGAOIEMNM);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_CLEAR_OFFSET))(this);
		}

		::System::Boolean Contains(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*> NLIGAOIEMNM)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_CONTAINS_OFFSET))(this, NLIGAOIEMNM);
		}

		::System::Void CopyTo(::Il2CppArray<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>>* NGGLKGKPNLJ, ::System::Int32 MHGOAIIDOCO)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>>*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_COPYTO_OFFSET))(this, NGGLKGKPNLJ, MHGOAIIDOCO);
		}

		::System::Boolean Remove(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*> NLIGAOIEMNM)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_REMOVE_OFFSET))(this, NLIGAOIEMNM);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_GET_COUNT_OFFSET))(this);
		}

		::System::Boolean get_IsReadOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_GET_ISREADONLY_OFFSET))(this);
		}

		::System::Void Add_1(::System::Int32 GJAIDBBKNBF, ::MoleMole::UserLocalDataItem_OverrideMobileButtonPosition* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::UserLocalDataItem_OverrideMobileButtonPosition*))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_ADD_1_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN);
		}

		::System::Boolean ContainsKey(::System::Int32 GJAIDBBKNBF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_CONTAINSKEY_OFFSET))(this, GJAIDBBKNBF);
		}

		::System::Boolean Remove_1(::System::Int32 GJAIDBBKNBF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_REMOVE_1_OFFSET))(this, GJAIDBBKNBF);
		}

		::System::Boolean TryGetValue(::System::Int32 GJAIDBBKNBF, ::MoleMole::UserLocalDataItem_OverrideMobileButtonPosition*& HNKPIJBBEMN)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MoleMole::UserLocalDataItem_OverrideMobileButtonPosition*&))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_TRYGETVALUE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN);
		}

		::MoleMole::UserLocalDataItem_OverrideMobileButtonPosition* get_Item(::System::Int32 GJAIDBBKNBF)
		{
			return ((::MoleMole::UserLocalDataItem_OverrideMobileButtonPosition*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_GET_ITEM_OFFSET))(this, GJAIDBBKNBF);
		}

		::System::Void set_Item(::System::Int32 GJAIDBBKNBF, ::MoleMole::UserLocalDataItem_OverrideMobileButtonPosition* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::UserLocalDataItem_OverrideMobileButtonPosition*))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_SET_ITEM_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN);
		}

		::System::Collections::Generic::ICollection_1<::System::Int32>* get_Keys()
		{
			return ((::System::Collections::Generic::ICollection_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_GET_KEYS_OFFSET))(this);
		}

		::System::Collections::Generic::ICollection_1<::System::Object*>* get_Values()
		{
			return ((::System::Collections::Generic::ICollection_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_CECCEFFGIMO_GET_VALUES_OFFSET))(this);
		}
	};
}
