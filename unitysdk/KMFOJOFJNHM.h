#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JHNOIFLFJCK.h"

class JPGBLDOIEBJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KMFOJOFJNHM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14971780)
#define KMFOJOFJNHM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14971940)
#define KMFOJOFJNHM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14971930)
#define KMFOJOFJNHM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x149719B0)
#define KMFOJOFJNHM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14971740)
#define KMFOJOFJNHM__CTOR_OFFSET UNITYSDK_OFFSET(0x14971990)

inline static constexpr unsigned int KMFOJOFJNHM_TypeDefinitionIndex = 12443;

class KMFOJOFJNHM
{
public:
	::JHNOIFLFJCK KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::JPGBLDOIEBJ*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMFOJOFJNHM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMFOJOFJNHM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KMFOJOFJNHM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMFOJOFJNHM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMFOJOFJNHM_HLAKNAIHFME_OFFSET))(this);
	}

	::JPGBLDOIEBJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JPGBLDOIEBJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KMFOJOFJNHM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
