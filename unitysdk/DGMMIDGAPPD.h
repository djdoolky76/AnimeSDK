#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HPAKMHCGABA.h"

class NEKMBJIFNNI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DGMMIDGAPPD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174E8670)
#define DGMMIDGAPPD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174E8900)
#define DGMMIDGAPPD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174E8880)
#define DGMMIDGAPPD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174E89A0)
#define DGMMIDGAPPD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174E8630)
#define DGMMIDGAPPD__CTOR_OFFSET UNITYSDK_OFFSET(0x174E8950)

inline static constexpr unsigned int DGMMIDGAPPD_TypeDefinitionIndex = 12965;

class DGMMIDGAPPD
{
public:
	::HPAKMHCGABA KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::NEKMBJIFNNI*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMMIDGAPPD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMMIDGAPPD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DGMMIDGAPPD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMMIDGAPPD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMMIDGAPPD_HLAKNAIHFME_OFFSET))(this);
	}

	::NEKMBJIFNNI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NEKMBJIFNNI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DGMMIDGAPPD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
