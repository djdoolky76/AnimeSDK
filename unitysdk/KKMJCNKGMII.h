#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIIHIEBOEHJ.h"

class CGLPIMDOFGA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KKMJCNKGMII_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1496FC60)
#define KKMJCNKGMII_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1496FE20)
#define KKMJCNKGMII_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1496FE10)
#define KKMJCNKGMII_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1496FC20)
#define KKMJCNKGMII__CTOR_OFFSET UNITYSDK_OFFSET(0x1496FE70)

inline static constexpr unsigned int KKMJCNKGMII_TypeDefinitionIndex = 16757;

class KKMJCNKGMII
{
public:
	::Il2CppArray<::CGLPIMDOFGA*>* LHGKCHCNPEH; // 0x20
	::PIIHIEBOEHJ KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMJCNKGMII__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMJCNKGMII_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KKMJCNKGMII_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMJCNKGMII_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMJCNKGMII_HLAKNAIHFME_OFFSET))(this);
	}
};
