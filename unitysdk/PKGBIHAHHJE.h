#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGLBDCCMCIF.h"

class FHLEMGMFGAM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PKGBIHAHHJE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E0DDE80)
#define PKGBIHAHHJE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E0DE110)
#define PKGBIHAHHJE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E0DE090)
#define PKGBIHAHHJE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E0DDE40)
#define PKGBIHAHHJE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0DDDF0)

inline static constexpr unsigned int PKGBIHAHHJE_TypeDefinitionIndex = 16554;

class PKGBIHAHHJE
{
public:
	::EGLBDCCMCIF KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::FHLEMGMFGAM*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKGBIHAHHJE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKGBIHAHHJE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PKGBIHAHHJE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKGBIHAHHJE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKGBIHAHHJE_HLAKNAIHFME_OFFSET))(this);
	}
};
