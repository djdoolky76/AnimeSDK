#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBFKGCJNBNK.h"

class MIGOMLKPKOI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LINOGFIEMPE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1745C780)
#define LINOGFIEMPE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1745CA10)
#define LINOGFIEMPE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1745C990)
#define LINOGFIEMPE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1745CAB0)
#define LINOGFIEMPE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1745C740)
#define LINOGFIEMPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1745CA60)

inline static constexpr unsigned int LINOGFIEMPE_TypeDefinitionIndex = 17964;

class LINOGFIEMPE
{
public:
	::Il2CppArray<::MIGOMLKPKOI*>* LHGKCHCNPEH; // 0x20
	::IBFKGCJNBNK KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LINOGFIEMPE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LINOGFIEMPE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LINOGFIEMPE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LINOGFIEMPE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LINOGFIEMPE_HLAKNAIHFME_OFFSET))(this);
	}

	::MIGOMLKPKOI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MIGOMLKPKOI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LINOGFIEMPE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
