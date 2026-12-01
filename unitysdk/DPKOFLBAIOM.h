#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"
#include "unitysdk/OOAMMFIHJKB.h"

class BOAPJODGKAH;
class JMHJBCDJEDJ;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DPKOFLBAIOM_IAMCNAPKOPA_OFFSET UNITYSDK_OFFSET(0x12EFADB0)
#define DPKOFLBAIOM_JMENAEPPHOC_OFFSET UNITYSDK_OFFSET(0x12EFA5C0)
#define DPKOFLBAIOM_MFJLLIPOOGJ_OFFSET UNITYSDK_OFFSET(0x12EFA4D0)
#define DPKOFLBAIOM_NCMLGDBKPEL_OFFSET UNITYSDK_OFFSET(0x12EFA7E0)
#define DPKOFLBAIOM_NONIPPMPLIG_OFFSET UNITYSDK_OFFSET(0x12EFAA80)
#define DPKOFLBAIOM__CTOR_OFFSET UNITYSDK_OFFSET(0x12EFA4C0)

inline static constexpr unsigned int DPKOFLBAIOM_TypeDefinitionIndex = 65347;

class DPKOFLBAIOM : public ::MNAGDKLJNFF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::JMHJBCDJEDJ*>* LIDNIGNDGPM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKOFLBAIOM__CTOR_OFFSET))(this);
	}

	::System::Boolean MFJLLIPOOGJ(::System::UInt32 CJDHHKACOIJ, ::JMHJBCDJEDJ*& JBKMKDNPNDM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::JMHJBCDJEDJ*&))((::PBYTE)hIl2Cpp + DPKOFLBAIOM_MFJLLIPOOGJ_OFFSET))(this, CJDHHKACOIJ, JBKMKDNPNDM);
	}

	::OOAMMFIHJKB JMENAEPPHOC(::System::UInt32 CJDHHKACOIJ, ::System::UInt32 DNFOGHOGKOJ)
	{
		return ((::OOAMMFIHJKB(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + DPKOFLBAIOM_JMENAEPPHOC_OFFSET))(this, CJDHHKACOIJ, DNFOGHOGKOJ);
	}

	::System::Boolean NCMLGDBKPEL(::System::UInt32 CJDHHKACOIJ, ::System::Collections::Generic::List_1<::System::Int32>*& JBKMKDNPNDM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::List_1<::System::Int32>*&))((::PBYTE)hIl2Cpp + DPKOFLBAIOM_NCMLGDBKPEL_OFFSET))(this, CJDHHKACOIJ, JBKMKDNPNDM);
	}

	::System::Void NONIPPMPLIG(::BOAPJODGKAH* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BOAPJODGKAH*))((::PBYTE)hIl2Cpp + DPKOFLBAIOM_NONIPPMPLIG_OFFSET))(this, HCKFGMGHFLF);
	}

	::System::Void IAMCNAPKOPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPKOFLBAIOM_IAMCNAPKOPA_OFFSET))(this);
	}
};
