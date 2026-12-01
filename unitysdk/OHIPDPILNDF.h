#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKLODBNBBJE.h"

class LDCABBNHMKG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OHIPDPILNDF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7BA150)
#define OHIPDPILNDF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E7BA480)
#define OHIPDPILNDF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E7BA860)
#define OHIPDPILNDF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7BA3E0)
#define OHIPDPILNDF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7BA360)
#define OHIPDPILNDF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E7BA640)
#define OHIPDPILNDF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7BA110)
#define OHIPDPILNDF__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7BA430)

inline static constexpr unsigned int OHIPDPILNDF_TypeDefinitionIndex = 15196;

class OHIPDPILNDF
{
public:
	::Il2CppArray<::LDCABBNHMKG*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::MKLODBNBBJE KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHIPDPILNDF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHIPDPILNDF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OHIPDPILNDF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHIPDPILNDF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHIPDPILNDF_HLAKNAIHFME_OFFSET))(this);
	}

	::LDCABBNHMKG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LDCABBNHMKG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OHIPDPILNDF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::LDCABBNHMKG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LDCABBNHMKG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OHIPDPILNDF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LDCABBNHMKG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LDCABBNHMKG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHIPDPILNDF_HEOCKCBIPIM_OFFSET))(this);
	}
};
