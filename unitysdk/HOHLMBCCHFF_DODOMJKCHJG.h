#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NEKFOIHINDP;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HOHLMBCCHFF_DODOMJKCHJG_HDHNNGJGDIP_OFFSET UNITYSDK_OFFSET(0x1601BD10)
#define HOHLMBCCHFF_DODOMJKCHJG__CTOR_OFFSET UNITYSDK_OFFSET(0x1601BD00)

inline static constexpr unsigned int HOHLMBCCHFF_DODOMJKCHJG_TypeDefinitionIndex = 40119;

class HOHLMBCCHFF_DODOMJKCHJG : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::NEKFOIHINDP*>* OEOPBDLAHNC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOHLMBCCHFF_DODOMJKCHJG__CTOR_OFFSET))(this);
	}

	::System::Boolean HDHNNGJGDIP(::NEKFOIHINDP* ECBMHIJAHHI)
	{
		return ((::System::Boolean(*)(::PVOID, ::NEKFOIHINDP*))((::PBYTE)hIl2Cpp + HOHLMBCCHFF_DODOMJKCHJG_HDHNNGJGDIP_OFFSET))(this, ECBMHIJAHHI);
	}
};
