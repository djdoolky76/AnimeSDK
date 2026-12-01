#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_5.h"

class HFLCGCAPIPM;
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PGDCEPOGNID_AECHCEJJIFC_NKFBOBOMLAM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x192AC2F0)
#define PGDCEPOGNID_AECHCEJJIFC_NKFBOBOMLAM_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE__SYSTEM_INT32TYPE_SYSTEM_INT32PARAM_SYSTEM_COLLECTIONS_GENERIC_LIST_SYSTEM_INT32_EXPAND_SYSTEM_STRINGTEXT_SYSTEM_STRINGPARAMDICT___GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x192AC430)
#define PGDCEPOGNID_AECHCEJJIFC_NKFBOBOMLAM_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR__SYSTEM_INT32TYPE_SYSTEM_INT32PARAM_SYSTEM_COLLECTIONS_GENERIC_LIST_SYSTEM_INT32_EXPAND_SYSTEM_STRINGTEXT_SYSTEM_STRINGPARAMDICT___GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x192AC370)
#define PGDCEPOGNID_AECHCEJJIFC_NKFBOBOMLAM_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x192AC4B0)
#define PGDCEPOGNID_AECHCEJJIFC_NKFBOBOMLAM_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x192AC3E0)
#define PGDCEPOGNID_AECHCEJJIFC_NKFBOBOMLAM_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x192AC390)
#define PGDCEPOGNID_AECHCEJJIFC_NKFBOBOMLAM_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x192AC2E0)
#define PGDCEPOGNID_AECHCEJJIFC_NKFBOBOMLAM__CTOR_OFFSET UNITYSDK_OFFSET(0x192AC2C0)

inline static constexpr unsigned int PGDCEPOGNID_AECHCEJJIFC_NKFBOBOMLAM_TypeDefinitionIndex = 46834;

class PGDCEPOGNID_AECHCEJJIFC_NKFBOBOMLAM : public ::System::Object
{
public:
	::HFLCGCAPIPM* HBJOMBHDEDL; // 0x10
	::System::ValueTuple_5<::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::String*, ::System::String*> JDGPOCBBICN; // 0x18
	::System::Byte _padding0[0x18];
	::HFLCGCAPIPM* ENBECDCKIAD; // 0x38
	::System::Int32 OOEHKKICDJO; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x44
	::System::Int32 KDJCFDLEBCI; // 0x48

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PGDCEPOGNID_AECHCEJJIFC_NKFBOBOMLAM__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGDCEPOGNID_AECHCEJJIFC_NKFBOBOMLAM_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PGDCEPOGNID_AECHCEJJIFC_NKFBOBOMLAM_MOVENEXT_OFFSET))(this);
	}

	::System::ValueTuple_5<::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::String*, ::System::String*> System_Collections_Generic_IEnumerator__System_Int32type_System_Int32param_System_Collections_Generic_List_System_Int32_expand_System_Stringtext_System_StringparamDict___get_Current()
	{
		return ((::System::ValueTuple_5<::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::String*, ::System::String*>(*)(::PVOID))((::PBYTE)hIl2Cpp + PGDCEPOGNID_AECHCEJJIFC_NKFBOBOMLAM_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR__SYSTEM_INT32TYPE_SYSTEM_INT32PARAM_SYSTEM_COLLECTIONS_GENERIC_LIST_SYSTEM_INT32_EXPAND_SYSTEM_STRINGTEXT_SYSTEM_STRINGPARAMDICT___GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGDCEPOGNID_AECHCEJJIFC_NKFBOBOMLAM_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGDCEPOGNID_AECHCEJJIFC_NKFBOBOMLAM_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_5<::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::String*, ::System::String*>>* System_Collections_Generic_IEnumerable__System_Int32type_System_Int32param_System_Collections_Generic_List_System_Int32_expand_System_Stringtext_System_StringparamDict___GetEnumerator()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_5<::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::String*, ::System::String*>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGDCEPOGNID_AECHCEJJIFC_NKFBOBOMLAM_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE__SYSTEM_INT32TYPE_SYSTEM_INT32PARAM_SYSTEM_COLLECTIONS_GENERIC_LIST_SYSTEM_INT32_EXPAND_SYSTEM_STRINGTEXT_SYSTEM_STRINGPARAMDICT___GETENUMERATOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGDCEPOGNID_AECHCEJJIFC_NKFBOBOMLAM_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
	}
};
