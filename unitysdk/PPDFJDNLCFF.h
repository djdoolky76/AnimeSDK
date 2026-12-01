#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDFFCCOKKBH.h"

class IMLBOBJKBOK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PPDFJDNLCFF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D9229E0)
#define PPDFJDNLCFF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D922BA0)
#define PPDFJDNLCFF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D922B90)
#define PPDFJDNLCFF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D9229A0)
#define PPDFJDNLCFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D922BF0)

inline static constexpr unsigned int PPDFJDNLCFF_TypeDefinitionIndex = 15524;

class PPDFJDNLCFF
{
public:
	::Il2CppArray<::IMLBOBJKBOK*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::EDFFCCOKKBH KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDFJDNLCFF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDFJDNLCFF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PPDFJDNLCFF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDFJDNLCFF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPDFJDNLCFF_HLAKNAIHFME_OFFSET))(this);
	}
};
