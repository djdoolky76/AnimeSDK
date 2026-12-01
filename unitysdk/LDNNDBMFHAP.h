#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIIFOEFCIOL.h"

class NIAFLABGKBP;
namespace System { class String; }

#define LDNNDBMFHAP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1638E5E0)
#define LDNNDBMFHAP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1638E6A0)
#define LDNNDBMFHAP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1638E690)
#define LDNNDBMFHAP_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x1638E6E0)
#define LDNNDBMFHAP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1638E5A0)
#define LDNNDBMFHAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1638E580)

inline static constexpr unsigned int LDNNDBMFHAP_TypeDefinitionIndex = 12228;

class LDNNDBMFHAP
{
public:
	::NIAFLABGKBP* BMGHOAPOMMH; // 0x20
	::HIIFOEFCIOL KCEHKENCMFF; // 0x28
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDNNDBMFHAP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDNNDBMFHAP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LDNNDBMFHAP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDNNDBMFHAP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDNNDBMFHAP_HLAKNAIHFME_OFFSET))(this);
	}

	::NIAFLABGKBP* MGCCELPMHIG()
	{
		return ((::NIAFLABGKBP*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDNNDBMFHAP_MGCCELPMHIG_OFFSET))(this);
	}
};
