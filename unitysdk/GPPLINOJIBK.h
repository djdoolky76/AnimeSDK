#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOAKLNABBAM.h"

class KFGKNJKACII;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GPPLINOJIBK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1635B020)
#define GPPLINOJIBK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1635B2B0)
#define GPPLINOJIBK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1635B230)
#define GPPLINOJIBK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1635B350)
#define GPPLINOJIBK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1635AFE0)
#define GPPLINOJIBK__CTOR_OFFSET UNITYSDK_OFFSET(0x1635B300)

inline static constexpr unsigned int GPPLINOJIBK_TypeDefinitionIndex = 14883;

class GPPLINOJIBK
{
public:
	::Il2CppArray<::KFGKNJKACII*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::EOAKLNABBAM KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPPLINOJIBK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPPLINOJIBK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GPPLINOJIBK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPPLINOJIBK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPPLINOJIBK_HLAKNAIHFME_OFFSET))(this);
	}

	::KFGKNJKACII* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KFGKNJKACII*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPPLINOJIBK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
