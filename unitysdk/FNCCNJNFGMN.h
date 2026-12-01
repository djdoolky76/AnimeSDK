#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJFCBAPFCIJ.h"

class NJNMMJHNMEP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FNCCNJNFGMN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16DEB7D0)
#define FNCCNJNFGMN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16DEB990)
#define FNCCNJNFGMN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16DEB980)
#define FNCCNJNFGMN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16DEB790)
#define FNCCNJNFGMN__CTOR_OFFSET UNITYSDK_OFFSET(0x16DEB9E0)

inline static constexpr unsigned int FNCCNJNFGMN_TypeDefinitionIndex = 13097;

class FNCCNJNFGMN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::NJNMMJHNMEP*>* LHGKCHCNPEH; // 0x28
	::AJFCBAPFCIJ KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCCNJNFGMN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCCNJNFGMN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FNCCNJNFGMN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCCNJNFGMN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCCNJNFGMN_HLAKNAIHFME_OFFSET))(this);
	}
};
