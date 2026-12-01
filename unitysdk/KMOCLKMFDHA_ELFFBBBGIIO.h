#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace MoleMole { class PreloadObject; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KMOCLKMFDHA_ELFFBBBGIIO_HHBLAFINICP_OFFSET UNITYSDK_OFFSET(0x16BA9010)
#define KMOCLKMFDHA_ELFFBBBGIIO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x16BA9020)
#define KMOCLKMFDHA_ELFFBBBGIIO_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE__SYSTEM_STRING_SYSTEM_TYPE___GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x16BA9260)
#define KMOCLKMFDHA_ELFFBBBGIIO_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR__SYSTEM_STRING_SYSTEM_TYPE___GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x16BA91B0)
#define KMOCLKMFDHA_ELFFBBBGIIO_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x16BA92E0)
#define KMOCLKMFDHA_ELFFBBBGIIO_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x16BA9210)
#define KMOCLKMFDHA_ELFFBBBGIIO_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x16BA91C0)
#define KMOCLKMFDHA_ELFFBBBGIIO_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16BA8FF0)
#define KMOCLKMFDHA_ELFFBBBGIIO__CTOR_OFFSET UNITYSDK_OFFSET(0x16BA8FD0)

inline static constexpr unsigned int KMOCLKMFDHA_ELFFBBBGIIO_TypeDefinitionIndex = 49399;

class KMOCLKMFDHA_ELFFBBBGIIO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::PreloadObject*>* DONLJMLEOHG; // 0x10
	::System::ValueTuple_2<::System::String*, ::System::Type*> JDGPOCBBICN; // 0x18
	::System::Byte _padding0[0x8];
	::System::Collections::Generic::List_1<::MoleMole::PreloadObject*>* KGMGMAPMBOP; // 0x28
	::System::Object* OOLEGOBOPHC; // 0x30
	::System::Byte _padding1[0x10];
	::System::Int32 KDJCFDLEBCI; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x4C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KMOCLKMFDHA_ELFFBBBGIIO__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOCLKMFDHA_ELFFBBBGIIO_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOCLKMFDHA_ELFFBBBGIIO_MOVENEXT_OFFSET))(this);
	}

	::System::ValueTuple_2<::System::String*, ::System::Type*> System_Collections_Generic_IEnumerator__System_String_System_Type___get_Current()
	{
		return ((::System::ValueTuple_2<::System::String*, ::System::Type*>(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOCLKMFDHA_ELFFBBBGIIO_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR__SYSTEM_STRING_SYSTEM_TYPE___GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOCLKMFDHA_ELFFBBBGIIO_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOCLKMFDHA_ELFFBBBGIIO_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_2<::System::String*, ::System::Type*>>* System_Collections_Generic_IEnumerable__System_String_System_Type___GetEnumerator()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_2<::System::String*, ::System::Type*>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOCLKMFDHA_ELFFBBBGIIO_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE__SYSTEM_STRING_SYSTEM_TYPE___GETENUMERATOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOCLKMFDHA_ELFFBBBGIIO_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
	}

	::System::Void HHBLAFINICP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOCLKMFDHA_ELFFBBBGIIO_HHBLAFINICP_OFFSET))(this);
	}
};
