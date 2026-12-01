#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFJBFIFGFFI.h"

class CEDGJGMLIAM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BCPAHMNNGGD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1533CD40)
#define BCPAHMNNGGD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1533CFD0)
#define BCPAHMNNGGD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1533CF50)
#define BCPAHMNNGGD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1533D070)
#define BCPAHMNNGGD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1533CD00)
#define BCPAHMNNGGD__CTOR_OFFSET UNITYSDK_OFFSET(0x1533D020)

inline static constexpr unsigned int BCPAHMNNGGD_TypeDefinitionIndex = 10956;

class BCPAHMNNGGD
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::GFJBFIFGFFI KCEHKENCMFF; // 0x28
	::Il2CppArray<::CEDGJGMLIAM*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCPAHMNNGGD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCPAHMNNGGD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BCPAHMNNGGD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCPAHMNNGGD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCPAHMNNGGD_HLAKNAIHFME_OFFSET))(this);
	}

	::CEDGJGMLIAM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CEDGJGMLIAM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BCPAHMNNGGD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
