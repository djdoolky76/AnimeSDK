#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJIIGIKJKLF.h"

class HPDNPGODIBI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FPGLFDIOCEC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x168C3050)
#define FPGLFDIOCEC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x168C36D0)
#define FPGLFDIOCEC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x168C3630)
#define FPGLFDIOCEC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x168C32E0)
#define FPGLFDIOCEC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x168C3260)
#define FPGLFDIOCEC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x168C3380)
#define FPGLFDIOCEC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x168C3010)
#define FPGLFDIOCEC__CTOR_OFFSET UNITYSDK_OFFSET(0x168C3330)

inline static constexpr unsigned int FPGLFDIOCEC_TypeDefinitionIndex = 15935;

class FPGLFDIOCEC
{
public:
	::EJIIGIKJKLF KCEHKENCMFF; // 0x20
	::Il2CppArray<::HPDNPGODIBI*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGLFDIOCEC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGLFDIOCEC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FPGLFDIOCEC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGLFDIOCEC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGLFDIOCEC_HLAKNAIHFME_OFFSET))(this);
	}

	::HPDNPGODIBI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HPDNPGODIBI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FPGLFDIOCEC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HPDNPGODIBI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HPDNPGODIBI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPGLFDIOCEC_HEOCKCBIPIM_OFFSET))(this);
	}

	::HPDNPGODIBI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HPDNPGODIBI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FPGLFDIOCEC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
