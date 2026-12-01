#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NBLJFIELONC.h"
#include "unitysdk/NFGKKPDJMBA.h"

namespace MoleMole::Project::Config { class BangbooDefenseDataTemplateExt; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JEGBHLKDKLM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1781FE20)
#define JEGBHLKDKLM_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x17820030)
#define JEGBHLKDKLM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x178200C0)
#define JEGBHLKDKLM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17820040)
#define JEGBHLKDKLM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17820160)
#define JEGBHLKDKLM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1781FDE0)
#define JEGBHLKDKLM__CTOR_OFFSET UNITYSDK_OFFSET(0x17820110)

inline static constexpr unsigned int JEGBHLKDKLM_TypeDefinitionIndex = 16639;

class JEGBHLKDKLM
{
public:
	::NBLJFIELONC KCEHKENCMFF; // 0x20
	::Il2CppArray<::MoleMole::Project::Config::BangbooDefenseDataTemplateExt*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEGBHLKDKLM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEGBHLKDKLM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JEGBHLKDKLM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + JEGBHLKDKLM_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEGBHLKDKLM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEGBHLKDKLM_HLAKNAIHFME_OFFSET))(this);
	}

	::MoleMole::Project::Config::BangbooDefenseDataTemplateExt* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MoleMole::Project::Config::BangbooDefenseDataTemplateExt*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JEGBHLKDKLM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
