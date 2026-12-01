#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EHIFJPNPOKD.h"

class MMHAODIDIGG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KDEAMMBDLDF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158C7600)
#define KDEAMMBDLDF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158C7890)
#define KDEAMMBDLDF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x158C7810)
#define KDEAMMBDLDF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x158C7930)
#define KDEAMMBDLDF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158C75C0)
#define KDEAMMBDLDF__CTOR_OFFSET UNITYSDK_OFFSET(0x158C78E0)

inline static constexpr unsigned int KDEAMMBDLDF_TypeDefinitionIndex = 12548;

class KDEAMMBDLDF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::EHIFJPNPOKD KCEHKENCMFF; // 0x28
	::Il2CppArray<::MMHAODIDIGG*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDEAMMBDLDF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDEAMMBDLDF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KDEAMMBDLDF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDEAMMBDLDF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDEAMMBDLDF_HLAKNAIHFME_OFFSET))(this);
	}

	::MMHAODIDIGG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MMHAODIDIGG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KDEAMMBDLDF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
