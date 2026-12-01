#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KDIJEHMGEEO.h"

class OIDPEOMLAOB;
class POLGGAHKAMB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OIDPEOMLAOB_OCLFKPMAJKN_AENFDKKHKCM_OFFSET UNITYSDK_OFFSET(0x1D8558A0)
#define OIDPEOMLAOB_OCLFKPMAJKN_HEMOCGDBCEE_OFFSET UNITYSDK_OFFSET(0x1D855750)
#define OIDPEOMLAOB_OCLFKPMAJKN_HLCHEMBEKEE_OFFSET UNITYSDK_OFFSET(0x1D855980)
#define OIDPEOMLAOB_OCLFKPMAJKN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8556C0)

inline static constexpr unsigned int OIDPEOMLAOB_OCLFKPMAJKN_TypeDefinitionIndex = 83944;

class OIDPEOMLAOB_OCLFKPMAJKN : public ::KDIJEHMGEEO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* HFCOCJLBEEB; // 0x18
	::System::Collections::Generic::List_1<::POLGGAHKAMB*>* CFGFNDDNFJC; // 0x20
	::System::Boolean JJKHLDAOJLE; // 0x28

	::System::Void _ctor(::OIDPEOMLAOB* FDFGJKEHCEN)
	{
		return ((::System::Void(*)(::PVOID, ::OIDPEOMLAOB*))((::PBYTE)hIl2Cpp + OIDPEOMLAOB_OCLFKPMAJKN__CTOR_OFFSET))(this, FDFGJKEHCEN);
	}

	::System::Boolean HEMOCGDBCEE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDPEOMLAOB_OCLFKPMAJKN_HEMOCGDBCEE_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* AENFDKKHKCM()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDPEOMLAOB_OCLFKPMAJKN_AENFDKKHKCM_OFFSET))(this);
	}

	::System::Void HLCHEMBEKEE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OIDPEOMLAOB_OCLFKPMAJKN_HLCHEMBEKEE_OFFSET))(this, HNKPIJBBEMN);
	}
};
