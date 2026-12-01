#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKFPFMFDGGC.h"

class BGHJEKDPOPK;
namespace System { class String; }

#define LCHKOBKEEIP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D8EE640)
#define LCHKOBKEEIP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D8EE6F0)
#define LCHKOBKEEIP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D8EE6E0)
#define LCHKOBKEEIP_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x1D8EE750)
#define LCHKOBKEEIP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D8EE600)
#define LCHKOBKEEIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8EE730)

inline static constexpr unsigned int LCHKOBKEEIP_TypeDefinitionIndex = 9613;

class LCHKOBKEEIP
{
public:
	::AKFPFMFDGGC KCEHKENCMFF; // 0x20
	::BGHJEKDPOPK* BMGHOAPOMMH; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHKOBKEEIP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHKOBKEEIP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LCHKOBKEEIP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHKOBKEEIP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHKOBKEEIP_HLAKNAIHFME_OFFSET))(this);
	}

	::BGHJEKDPOPK* MGCCELPMHIG()
	{
		return ((::BGHJEKDPOPK*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHKOBKEEIP_MGCCELPMHIG_OFFSET))(this);
	}
};
