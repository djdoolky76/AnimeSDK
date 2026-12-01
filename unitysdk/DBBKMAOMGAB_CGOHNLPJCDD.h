#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIHandBookManualWidgetController_ItemType.h"
#include "unitysdk/System/Object.h"

class DBBKMAOMGAB;
class IMJMMKJKGGJ;
class JGDGFCPAOOC;
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define DBBKMAOMGAB_CGOHNLPJCDD_HHBLAFINICP_OFFSET UNITYSDK_OFFSET(0x192EC960)
#define DBBKMAOMGAB_CGOHNLPJCDD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x192ECA40)
#define DBBKMAOMGAB_CGOHNLPJCDD_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MOLEMOLE_UIHANDBOOKMANUALWIDGETCONTROLLER_ITEMTYPE__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x192ECFC0)
#define DBBKMAOMGAB_CGOHNLPJCDD_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MOLEMOLE_UIHANDBOOKMANUALWIDGETCONTROLLER_ITEMTYPE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x192ECF10)
#define DBBKMAOMGAB_CGOHNLPJCDD_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x192ED040)
#define DBBKMAOMGAB_CGOHNLPJCDD_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x192ECF70)
#define DBBKMAOMGAB_CGOHNLPJCDD_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x192ECF20)
#define DBBKMAOMGAB_CGOHNLPJCDD_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x192EC870)
#define DBBKMAOMGAB_CGOHNLPJCDD__CTOR_OFFSET UNITYSDK_OFFSET(0x192EC850)

inline static constexpr unsigned int DBBKMAOMGAB_CGOHNLPJCDD_TypeDefinitionIndex = 88462;

class DBBKMAOMGAB_CGOHNLPJCDD : public ::System::Object
{
public:
	::JGDGFCPAOOC* IJDBHMHELLF; // 0x10
	::System::Collections::Generic::IEnumerator_1<::IMJMMKJKGGJ*>* ILPAEFFCCLI; // 0x18
	::DBBKMAOMGAB* FNBOEMNMCMG; // 0x20
	::MoleMole::UIHandBookManualWidgetController_ItemType JDGPOCBBICN; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x2C
	::System::Int32 KDJCFDLEBCI; // 0x30

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DBBKMAOMGAB_CGOHNLPJCDD__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBKMAOMGAB_CGOHNLPJCDD_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBKMAOMGAB_CGOHNLPJCDD_MOVENEXT_OFFSET))(this);
	}

	::MoleMole::UIHandBookManualWidgetController_ItemType System_Collections_Generic_IEnumerator_MoleMole_UIHandBookManualWidgetController_ItemType__get_Current()
	{
		return ((::MoleMole::UIHandBookManualWidgetController_ItemType(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBKMAOMGAB_CGOHNLPJCDD_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MOLEMOLE_UIHANDBOOKMANUALWIDGETCONTROLLER_ITEMTYPE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBKMAOMGAB_CGOHNLPJCDD_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBKMAOMGAB_CGOHNLPJCDD_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Object*>* System_Collections_Generic_IEnumerable_MoleMole_UIHandBookManualWidgetController_ItemType__GetEnumerator()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBKMAOMGAB_CGOHNLPJCDD_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MOLEMOLE_UIHANDBOOKMANUALWIDGETCONTROLLER_ITEMTYPE__GETENUMERATOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBKMAOMGAB_CGOHNLPJCDD_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
	}

	::System::Void HHBLAFINICP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBKMAOMGAB_CGOHNLPJCDD_HHBLAFINICP_OFFSET))(this);
	}
};
