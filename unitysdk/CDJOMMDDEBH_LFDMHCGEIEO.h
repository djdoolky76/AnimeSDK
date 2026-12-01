#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDJOMMDDEBH;
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define CDJOMMDDEBH_LFDMHCGEIEO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x18F4EF00)
#define CDJOMMDDEBH_LFDMHCGEIEO_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_INT32__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x18F4F270)
#define CDJOMMDDEBH_LFDMHCGEIEO_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_INT32__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x18F4F1C0)
#define CDJOMMDDEBH_LFDMHCGEIEO_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x18F4F300)
#define CDJOMMDDEBH_LFDMHCGEIEO_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x18F4F220)
#define CDJOMMDDEBH_LFDMHCGEIEO_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x18F4F1D0)
#define CDJOMMDDEBH_LFDMHCGEIEO_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x18F4EEF0)
#define CDJOMMDDEBH_LFDMHCGEIEO__CTOR_OFFSET UNITYSDK_OFFSET(0x18F4EED0)

inline static constexpr unsigned int CDJOMMDDEBH_LFDMHCGEIEO_TypeDefinitionIndex = 58603;

class CDJOMMDDEBH_LFDMHCGEIEO : public ::System::Object
{
public:
	::CDJOMMDDEBH* FNBOEMNMCMG; // 0x10
	::System::Int32 CIHFDOAEOIJ; // 0x18
	::System::Int32 KKAOLAKGGHD; // 0x1C
	::System::Int32 GOEPNKKAIHM; // 0x20
	::System::Int32 KEGECLBCHCJ; // 0x24
	::System::Int32 MEMKKBMPOLF; // 0x28
	::System::Int32 JDGPOCBBICN; // 0x2C
	::System::Int32 DKPKNDOEIGE; // 0x30
	::System::Int32 KDJCFDLEBCI; // 0x34
	::System::Int32 MMNIMPGGBMO; // 0x38
	::System::Int32 IJNEEODEPGE; // 0x3C
	::System::Int32 IKENHKNENOH; // 0x40
	::System::Int32 FGMKBHDGAJM; // 0x44
	::System::Int32 AKDHLIFNAMJ; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x4C
	::System::Int32 DHBKADLOJOO; // 0x50
	::System::Int32 BBDMNCGNJMI; // 0x54

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CDJOMMDDEBH_LFDMHCGEIEO__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJOMMDDEBH_LFDMHCGEIEO_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJOMMDDEBH_LFDMHCGEIEO_MOVENEXT_OFFSET))(this);
	}

	::System::Int32 System_Collections_Generic_IEnumerator_System_Int32__get_Current()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJOMMDDEBH_LFDMHCGEIEO_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_INT32__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJOMMDDEBH_LFDMHCGEIEO_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJOMMDDEBH_LFDMHCGEIEO_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Int32>* System_Collections_Generic_IEnumerable_System_Int32__GetEnumerator()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJOMMDDEBH_LFDMHCGEIEO_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_INT32__GETENUMERATOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJOMMDDEBH_LFDMHCGEIEO_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
	}
};
