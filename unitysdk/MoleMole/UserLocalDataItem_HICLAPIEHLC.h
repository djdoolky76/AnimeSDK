#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

namespace MoleMole { class UserLocalDataItem_OverrideMobileButtonPanel; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_ADD_1_OFFSET UNITYSDK_OFFSET(0x13E55FA0)
#define MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_ADD_OFFSET UNITYSDK_OFFSET(0x13E55810)
#define MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_CLEAR_OFFSET UNITYSDK_OFFSET(0x13E55940)
#define MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_CONTAINSKEY_OFFSET UNITYSDK_OFFSET(0x13E560D0)
#define MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_CONTAINS_OFFSET UNITYSDK_OFFSET(0x13E55A50)
#define MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_COPYTO_OFFSET UNITYSDK_OFFSET(0x13E55B80)
#define MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x13E55610)
#define MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x13E55DE0)
#define MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x13E55EC0)
#define MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x13E56A30)
#define MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_GET_KEYS_OFFSET UNITYSDK_OFFSET(0x13E571F0)
#define MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_GET_VALUES_OFFSET UNITYSDK_OFFSET(0x13E572D0)
#define MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_REMOVE_1_OFFSET UNITYSDK_OFFSET(0x13E561F0)
#define MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_REMOVE_OFFSET UNITYSDK_OFFSET(0x13E55CB0)
#define MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x13E4F2B0)
#define MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x13E55710)
#define MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_TRYGETVALUE_OFFSET UNITYSDK_OFFSET(0x13E56310)
#define MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC__CTOR_OFFSET UNITYSDK_OFFSET(0x13E4F5E0)

namespace MoleMole
{
	inline static constexpr unsigned int UserLocalDataItem_HICLAPIEHLC_TypeDefinitionIndex = 46282;

	class UserLocalDataItem_HICLAPIEHLC : public ::System::Object
	{
	public:
		::System::Collections::Generic::IDictionary_2<::System::Int32, ::System::Object*>* IHBOLEBBGLA; // 0x10

		::System::Void _ctor(::System::Collections::Generic::IDictionary_2<::System::Int32, ::System::Object*>* EOJIAMEDGPO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IDictionary_2<::System::Int32, ::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC__CTOR_OFFSET))(this, EOJIAMEDGPO);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>>* GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Void Add(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*> NLIGAOIEMNM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_ADD_OFFSET))(this, NLIGAOIEMNM);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_CLEAR_OFFSET))(this);
		}

		::System::Boolean Contains(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*> NLIGAOIEMNM)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_CONTAINS_OFFSET))(this, NLIGAOIEMNM);
		}

		::System::Void CopyTo(::Il2CppArray<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>>* NGGLKGKPNLJ, ::System::Int32 MHGOAIIDOCO)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>>*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_COPYTO_OFFSET))(this, NGGLKGKPNLJ, MHGOAIIDOCO);
		}

		::System::Boolean Remove(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*> NLIGAOIEMNM)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_REMOVE_OFFSET))(this, NLIGAOIEMNM);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_GET_COUNT_OFFSET))(this);
		}

		::System::Boolean get_IsReadOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_GET_ISREADONLY_OFFSET))(this);
		}

		::System::Void Add_1(::System::Int32 GJAIDBBKNBF, ::MoleMole::UserLocalDataItem_OverrideMobileButtonPanel* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::UserLocalDataItem_OverrideMobileButtonPanel*))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_ADD_1_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN);
		}

		::System::Boolean ContainsKey(::System::Int32 GJAIDBBKNBF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_CONTAINSKEY_OFFSET))(this, GJAIDBBKNBF);
		}

		::System::Boolean Remove_1(::System::Int32 GJAIDBBKNBF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_REMOVE_1_OFFSET))(this, GJAIDBBKNBF);
		}

		::System::Boolean TryGetValue(::System::Int32 GJAIDBBKNBF, ::MoleMole::UserLocalDataItem_OverrideMobileButtonPanel*& HNKPIJBBEMN)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MoleMole::UserLocalDataItem_OverrideMobileButtonPanel*&))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_TRYGETVALUE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN);
		}

		::MoleMole::UserLocalDataItem_OverrideMobileButtonPanel* get_Item(::System::Int32 GJAIDBBKNBF)
		{
			return ((::MoleMole::UserLocalDataItem_OverrideMobileButtonPanel*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_GET_ITEM_OFFSET))(this, GJAIDBBKNBF);
		}

		::System::Void set_Item(::System::Int32 GJAIDBBKNBF, ::MoleMole::UserLocalDataItem_OverrideMobileButtonPanel* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::UserLocalDataItem_OverrideMobileButtonPanel*))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_SET_ITEM_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN);
		}

		::System::Collections::Generic::ICollection_1<::System::Int32>* get_Keys()
		{
			return ((::System::Collections::Generic::ICollection_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_GET_KEYS_OFFSET))(this);
		}

		::System::Collections::Generic::ICollection_1<::System::Object*>* get_Values()
		{
			return ((::System::Collections::Generic::ICollection_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_HICLAPIEHLC_GET_VALUES_OFFSET))(this);
		}
	};
}
