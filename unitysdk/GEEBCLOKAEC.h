#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DIAAJFGBLJM.h"

class KEAPHMBLBDD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GEEBCLOKAEC_GDLGHLNFEIB_OFFSET UNITYSDK_OFFSET(0x177FB860)
#define GEEBCLOKAEC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x177FBA90)
#define GEEBCLOKAEC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x177FBA10)
#define GEEBCLOKAEC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x177FB820)
#define GEEBCLOKAEC__CTOR_OFFSET UNITYSDK_OFFSET(0x177FBAE0)

inline static constexpr unsigned int GEEBCLOKAEC_TypeDefinitionIndex = 9411;

class GEEBCLOKAEC
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::DIAAJFGBLJM KCEHKENCMFF; // 0x30
	::Il2CppArray<::KEAPHMBLBDD*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEBCLOKAEC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEBCLOKAEC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void GDLGHLNFEIB(::DIAAJFGBLJM FGLPMHIMGAE)
	{
		return ((::System::Void(*)(::PVOID, ::DIAAJFGBLJM))((::PBYTE)hIl2Cpp + GEEBCLOKAEC_GDLGHLNFEIB_OFFSET))(this, FGLPMHIMGAE);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEBCLOKAEC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEBCLOKAEC_HLAKNAIHFME_OFFSET))(this);
	}
};
