#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCOBBKNEJBP_ODCEJGCBIEL.h"
#include "unitysdk/OGIIMDMNECM.h"
#include "unitysdk/System/Object.h"

class IMIBNJPDHMI;
class LCPLAMCABAJ;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MCOBBKNEJBP_IOHAFABPCCI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E0BA1B0)
#define MCOBBKNEJBP_IOHAFABPCCI_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E0BAB50)
#define MCOBBKNEJBP_IOHAFABPCCI_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E0BABB0)
#define MCOBBKNEJBP_IOHAFABPCCI_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1E0BAB60)
#define MCOBBKNEJBP_IOHAFABPCCI_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E0BA1A0)
#define MCOBBKNEJBP_IOHAFABPCCI__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0BA190)

inline static constexpr unsigned int MCOBBKNEJBP_IOHAFABPCCI_TypeDefinitionIndex = 10932;

class MCOBBKNEJBP_IOHAFABPCCI : public ::System::Object
{
public:
	::System::Action_1<::IMIBNJPDHMI*>* KPBHNFFNHCP; // 0x10
	::System::Action_1<::System::Single>* ENNLIGBCCOF; // 0x18
	::System::Collections::Generic::List_1<::LCPLAMCABAJ*>* OBGPEAGMFOA; // 0x20
	::MCOBBKNEJBP_ODCEJGCBIEL OOMGAGHBEOA; // 0x28
	::System::Object* JDGPOCBBICN; // 0x38
	::System::Single IPEMNIGPHEK; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x44
	::OGIIMDMNECM PFAJIJLOCEI; // 0x48
	::System::Int32 GNFMFOLJPBI; // 0x4C

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MCOBBKNEJBP_IOHAFABPCCI__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOBBKNEJBP_IOHAFABPCCI_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOBBKNEJBP_IOHAFABPCCI_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOBBKNEJBP_IOHAFABPCCI_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOBBKNEJBP_IOHAFABPCCI_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOBBKNEJBP_IOHAFABPCCI_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
