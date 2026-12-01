#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KIACNIEAMLK.h"

class GNBPNNFOGAA;
namespace System { class String; }

#define CEKBIFDGJKP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15348C60)
#define CEKBIFDGJKP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15348D10)
#define CEKBIFDGJKP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15348D00)
#define CEKBIFDGJKP_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x15348D70)
#define CEKBIFDGJKP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15348C20)
#define CEKBIFDGJKP__CTOR_OFFSET UNITYSDK_OFFSET(0x15348D50)

inline static constexpr unsigned int CEKBIFDGJKP_TypeDefinitionIndex = 11353;

class CEKBIFDGJKP
{
public:
	::KIACNIEAMLK KCEHKENCMFF; // 0x20
	::GNBPNNFOGAA* BMGHOAPOMMH; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEKBIFDGJKP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEKBIFDGJKP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CEKBIFDGJKP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEKBIFDGJKP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEKBIFDGJKP_HLAKNAIHFME_OFFSET))(this);
	}

	::GNBPNNFOGAA* MGCCELPMHIG()
	{
		return ((::GNBPNNFOGAA*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEKBIFDGJKP_MGCCELPMHIG_OFFSET))(this);
	}
};
