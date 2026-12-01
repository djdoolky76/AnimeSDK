#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OLFGKOIDILN.h"

class LJAEJMJLNOI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IBMOCPJNOEA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x155E2000)
#define IBMOCPJNOEA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x155E2490)
#define IBMOCPJNOEA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x155E23D0)
#define IBMOCPJNOEA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x155E2300)
#define IBMOCPJNOEA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x155E2250)
#define IBMOCPJNOEA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x155E2690)
#define IBMOCPJNOEA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x155E1FC0)
#define IBMOCPJNOEA__CTOR_OFFSET UNITYSDK_OFFSET(0x155E2380)

inline static constexpr unsigned int IBMOCPJNOEA_TypeDefinitionIndex = 88279;

class IBMOCPJNOEA
{
public:
	::OLFGKOIDILN KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::LJAEJMJLNOI*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBMOCPJNOEA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBMOCPJNOEA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IBMOCPJNOEA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBMOCPJNOEA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBMOCPJNOEA_HLAKNAIHFME_OFFSET))(this);
	}

	::Il2CppArray<::LJAEJMJLNOI*>* HEOCKCBIPIM()
	{
		return ((::Il2CppArray<::LJAEJMJLNOI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBMOCPJNOEA_HEOCKCBIPIM_OFFSET))(this);
	}

	::LJAEJMJLNOI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LJAEJMJLNOI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IBMOCPJNOEA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::LJAEJMJLNOI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LJAEJMJLNOI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IBMOCPJNOEA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
