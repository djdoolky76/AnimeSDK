#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OKAJCAPHOBJ.h"

class LNCMKOIPNHH;
namespace System { class String; }

#define AHIEJBHPBMP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x185E5BC0)
#define AHIEJBHPBMP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x185E5C70)
#define AHIEJBHPBMP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x185E5C60)
#define AHIEJBHPBMP_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x185E5CD0)
#define AHIEJBHPBMP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x185E5B80)
#define AHIEJBHPBMP__CTOR_OFFSET UNITYSDK_OFFSET(0x185E5CB0)

inline static constexpr unsigned int AHIEJBHPBMP_TypeDefinitionIndex = 12684;

class AHIEJBHPBMP
{
public:
	::LNCMKOIPNHH* BMGHOAPOMMH; // 0x20
	::OKAJCAPHOBJ KCEHKENCMFF; // 0x28
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIEJBHPBMP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIEJBHPBMP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AHIEJBHPBMP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIEJBHPBMP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIEJBHPBMP_HLAKNAIHFME_OFFSET))(this);
	}

	::LNCMKOIPNHH* MGCCELPMHIG()
	{
		return ((::LNCMKOIPNHH*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIEJBHPBMP_MGCCELPMHIG_OFFSET))(this);
	}
};
