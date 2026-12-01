#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JDJCFODNMPP.h"

class ILMBLPNCBAI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define INJCJDBIMAC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x141DD240)
#define INJCJDBIMAC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x141DD4D0)
#define INJCJDBIMAC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x141DD450)
#define INJCJDBIMAC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x141DD520)
#define INJCJDBIMAC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x141DD200)
#define INJCJDBIMAC__CTOR_OFFSET UNITYSDK_OFFSET(0x141DD1B0)

inline static constexpr unsigned int INJCJDBIMAC_TypeDefinitionIndex = 10377;

class INJCJDBIMAC
{
public:
	::Il2CppArray<::ILMBLPNCBAI*>* LHGKCHCNPEH; // 0x20
	::JDJCFODNMPP KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INJCJDBIMAC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + INJCJDBIMAC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + INJCJDBIMAC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INJCJDBIMAC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INJCJDBIMAC_HLAKNAIHFME_OFFSET))(this);
	}

	::ILMBLPNCBAI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ILMBLPNCBAI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + INJCJDBIMAC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
