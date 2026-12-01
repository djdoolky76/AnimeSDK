#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFAMAONBMGH.h"

class NAPBIHJOJJK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KMBOLPEEEKG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1782F3B0)
#define KMBOLPEEEKG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1782F9A0)
#define KMBOLPEEEKG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1782F900)
#define KMBOLPEEEKG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1782F640)
#define KMBOLPEEEKG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1782F5C0)
#define KMBOLPEEEKG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1782F6E0)
#define KMBOLPEEEKG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1782F370)
#define KMBOLPEEEKG__CTOR_OFFSET UNITYSDK_OFFSET(0x1782F690)

inline static constexpr unsigned int KMBOLPEEEKG_TypeDefinitionIndex = 11624;

class KMBOLPEEEKG
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::PFAMAONBMGH KCEHKENCMFF; // 0x30
	::Il2CppArray<::NAPBIHJOJJK*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMBOLPEEEKG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMBOLPEEEKG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KMBOLPEEEKG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMBOLPEEEKG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMBOLPEEEKG_HLAKNAIHFME_OFFSET))(this);
	}

	::NAPBIHJOJJK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NAPBIHJOJJK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KMBOLPEEEKG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NAPBIHJOJJK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NAPBIHJOJJK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMBOLPEEEKG_HEOCKCBIPIM_OFFSET))(this);
	}

	::NAPBIHJOJJK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NAPBIHJOJJK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KMBOLPEEEKG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
