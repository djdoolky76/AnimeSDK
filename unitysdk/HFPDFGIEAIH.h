#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NLNODLIDKKJ.h"

class ILNFKCENCAP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HFPDFGIEAIH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1494E050)
#define HFPDFGIEAIH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1494E2E0)
#define HFPDFGIEAIH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1494E260)
#define HFPDFGIEAIH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1494E380)
#define HFPDFGIEAIH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1494E010)
#define HFPDFGIEAIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1494E330)

inline static constexpr unsigned int HFPDFGIEAIH_TypeDefinitionIndex = 14115;

class HFPDFGIEAIH
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::NLNODLIDKKJ KCEHKENCMFF; // 0x28
	::Il2CppArray<::ILNFKCENCAP*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFPDFGIEAIH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFPDFGIEAIH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HFPDFGIEAIH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFPDFGIEAIH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFPDFGIEAIH_HLAKNAIHFME_OFFSET))(this);
	}

	::ILNFKCENCAP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ILNFKCENCAP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HFPDFGIEAIH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
