#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGLLAPDLDNM.h"

class FPBBOEOHIOE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CNALNCAHMPG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1933B280)
#define CNALNCAHMPG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1933B510)
#define CNALNCAHMPG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1933B490)
#define CNALNCAHMPG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1933B240)
#define CNALNCAHMPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1933B560)

inline static constexpr unsigned int CNALNCAHMPG_TypeDefinitionIndex = 11279;

class CNALNCAHMPG
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::FGLLAPDLDNM KCEHKENCMFF; // 0x30
	::Il2CppArray<::FPBBOEOHIOE*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNALNCAHMPG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNALNCAHMPG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CNALNCAHMPG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNALNCAHMPG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNALNCAHMPG_HLAKNAIHFME_OFFSET))(this);
	}
};
