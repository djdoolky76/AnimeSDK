#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCBIFKJCDLE.h"

class FDNBFNOCFDG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CIKHMLFKGCL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18603820)
#define CIKHMLFKGCL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18603AB0)
#define CIKHMLFKGCL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18603A30)
#define CIKHMLFKGCL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18603B50)
#define CIKHMLFKGCL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x186037E0)
#define CIKHMLFKGCL__CTOR_OFFSET UNITYSDK_OFFSET(0x18603B00)

inline static constexpr unsigned int CIKHMLFKGCL_TypeDefinitionIndex = 15429;

class CIKHMLFKGCL
{
public:
	::DCBIFKJCDLE KCEHKENCMFF; // 0x20
	::Il2CppArray<::FDNBFNOCFDG*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIKHMLFKGCL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIKHMLFKGCL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CIKHMLFKGCL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIKHMLFKGCL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIKHMLFKGCL_HLAKNAIHFME_OFFSET))(this);
	}

	::FDNBFNOCFDG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FDNBFNOCFDG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CIKHMLFKGCL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
