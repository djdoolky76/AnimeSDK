#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKGHNAKKMLA.h"
#include "unitysdk/NFGKKPDJMBA.h"

class IAJKFNPAHFD;
namespace System { class String; }

#define PJLEKEHBPEO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1BBA5810)
#define PJLEKEHBPEO_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1BBA5930)
#define PJLEKEHBPEO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1BBA5960)
#define PJLEKEHBPEO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1BBA5950)
#define PJLEKEHBPEO_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x1BBA59C0)
#define PJLEKEHBPEO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1BBA57D0)
#define PJLEKEHBPEO__CTOR_OFFSET UNITYSDK_OFFSET(0x1BBA59A0)

inline static constexpr unsigned int PJLEKEHBPEO_TypeDefinitionIndex = 16565;

class PJLEKEHBPEO
{
public:
	::GKGHNAKKMLA KCEHKENCMFF; // 0x20
	::IAJKFNPAHFD* BMGHOAPOMMH; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJLEKEHBPEO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJLEKEHBPEO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PJLEKEHBPEO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + PJLEKEHBPEO_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJLEKEHBPEO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJLEKEHBPEO_HLAKNAIHFME_OFFSET))(this);
	}

	::IAJKFNPAHFD* MGCCELPMHIG()
	{
		return ((::IAJKFNPAHFD*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJLEKEHBPEO_MGCCELPMHIG_OFFSET))(this);
	}
};
