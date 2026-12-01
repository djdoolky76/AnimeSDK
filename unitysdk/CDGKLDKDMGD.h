#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBLEMOOPHDG.h"

class LJJDNNDBJAB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CDGKLDKDMGD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190245B0)
#define CDGKLDKDMGD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19024840)
#define CDGKLDKDMGD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190247C0)
#define CDGKLDKDMGD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19024890)
#define CDGKLDKDMGD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19024570)
#define CDGKLDKDMGD__CTOR_OFFSET UNITYSDK_OFFSET(0x19024520)

inline static constexpr unsigned int CDGKLDKDMGD_TypeDefinitionIndex = 10156;

class CDGKLDKDMGD
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::JBLEMOOPHDG KCEHKENCMFF; // 0x30
	::Il2CppArray<::LJJDNNDBJAB*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKLDKDMGD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKLDKDMGD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CDGKLDKDMGD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKLDKDMGD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKLDKDMGD_HLAKNAIHFME_OFFSET))(this);
	}

	::LJJDNNDBJAB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LJJDNNDBJAB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CDGKLDKDMGD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
