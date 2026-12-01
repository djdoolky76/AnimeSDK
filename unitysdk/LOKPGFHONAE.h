#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APLKKGIMALD.h"

class IKBOMFHGOJN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LOKPGFHONAE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D7E47C0)
#define LOKPGFHONAE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D7E4980)
#define LOKPGFHONAE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D7E4970)
#define LOKPGFHONAE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D7E4780)
#define LOKPGFHONAE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7E49D0)

inline static constexpr unsigned int LOKPGFHONAE_TypeDefinitionIndex = 9430;

class LOKPGFHONAE
{
public:
	::APLKKGIMALD KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::IKBOMFHGOJN*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOKPGFHONAE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOKPGFHONAE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LOKPGFHONAE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOKPGFHONAE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOKPGFHONAE_HLAKNAIHFME_OFFSET))(this);
	}
};
