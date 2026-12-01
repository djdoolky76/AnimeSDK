#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JDNIHFFEEIP.h"

class LJIJMKBBADE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PIFDNPKDNAE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E0DBDB0)
#define PIFDNPKDNAE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E0DC040)
#define PIFDNPKDNAE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E0DBFC0)
#define PIFDNPKDNAE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E0DC0E0)
#define PIFDNPKDNAE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E0DBD70)
#define PIFDNPKDNAE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0DC090)

inline static constexpr unsigned int PIFDNPKDNAE_TypeDefinitionIndex = 14613;

class PIFDNPKDNAE
{
public:
	::Il2CppArray<::LJIJMKBBADE*>* LHGKCHCNPEH; // 0x20
	::JDNIHFFEEIP KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIFDNPKDNAE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIFDNPKDNAE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PIFDNPKDNAE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIFDNPKDNAE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIFDNPKDNAE_HLAKNAIHFME_OFFSET))(this);
	}

	::LJIJMKBBADE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LJIJMKBBADE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PIFDNPKDNAE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
