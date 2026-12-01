#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CLCDFBHJNFF;
namespace MoleMole { class UIGachaOptItemRowWidgetController_Context; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CLCDFBHJNFF_HIJCEBAPCPI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x199E9EB0)
#define CLCDFBHJNFF_HIJCEBAPCPI_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MOLEMOLE_UIGACHAOPTITEMROWWIDGETCONTROLLER_CONTEXT__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x199EA5A0)
#define CLCDFBHJNFF_HIJCEBAPCPI_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MOLEMOLE_UIGACHAOPTITEMROWWIDGETCONTROLLER_CONTEXT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x199EA530)
#define CLCDFBHJNFF_HIJCEBAPCPI_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x199EA620)
#define CLCDFBHJNFF_HIJCEBAPCPI_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x199EA590)
#define CLCDFBHJNFF_HIJCEBAPCPI_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x199EA540)
#define CLCDFBHJNFF_HIJCEBAPCPI_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x199E9EA0)
#define CLCDFBHJNFF_HIJCEBAPCPI__CTOR_OFFSET UNITYSDK_OFFSET(0x199E9E80)

inline static constexpr unsigned int CLCDFBHJNFF_HIJCEBAPCPI_TypeDefinitionIndex = 44884;

class CLCDFBHJNFF_HIJCEBAPCPI : public ::System::Object
{
public:
	::CLCDFBHJNFF* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* HJGPHHENPHP; // 0x18
	::MoleMole::UIGachaOptItemRowWidgetController_Context* JDGPOCBBICN; // 0x20
	::System::Int32 GCHCHDPBKGA; // 0x28
	::System::Int32 IJNEEODEPGE; // 0x2C
	::System::Int32 MKKFGKAKCJO; // 0x30
	::System::Int32 KDJCFDLEBCI; // 0x34

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CLCDFBHJNFF_HIJCEBAPCPI__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLCDFBHJNFF_HIJCEBAPCPI_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLCDFBHJNFF_HIJCEBAPCPI_MOVENEXT_OFFSET))(this);
	}

	::MoleMole::UIGachaOptItemRowWidgetController_Context* System_Collections_Generic_IEnumerator_MoleMole_UIGachaOptItemRowWidgetController_Context__get_Current()
	{
		return ((::MoleMole::UIGachaOptItemRowWidgetController_Context*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLCDFBHJNFF_HIJCEBAPCPI_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MOLEMOLE_UIGACHAOPTITEMROWWIDGETCONTROLLER_CONTEXT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLCDFBHJNFF_HIJCEBAPCPI_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLCDFBHJNFF_HIJCEBAPCPI_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Object*>* System_Collections_Generic_IEnumerable_MoleMole_UIGachaOptItemRowWidgetController_Context__GetEnumerator()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLCDFBHJNFF_HIJCEBAPCPI_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MOLEMOLE_UIGACHAOPTITEMROWWIDGETCONTROLLER_CONTEXT__GETENUMERATOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLCDFBHJNFF_HIJCEBAPCPI_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
	}
};
