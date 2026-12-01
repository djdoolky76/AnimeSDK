#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OPCOGCMBONP.h"

class BBMBMDNOMLL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CGIACHKOKDI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17975C70)
#define CGIACHKOKDI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17975F00)
#define CGIACHKOKDI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17975E80)
#define CGIACHKOKDI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17975C30)
#define CGIACHKOKDI__CTOR_OFFSET UNITYSDK_OFFSET(0x17975BE0)

inline static constexpr unsigned int CGIACHKOKDI_TypeDefinitionIndex = 17114;

class CGIACHKOKDI
{
public:
	::Il2CppArray<::BBMBMDNOMLL*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::OPCOGCMBONP KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGIACHKOKDI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGIACHKOKDI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CGIACHKOKDI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGIACHKOKDI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGIACHKOKDI_HLAKNAIHFME_OFFSET))(this);
	}
};
