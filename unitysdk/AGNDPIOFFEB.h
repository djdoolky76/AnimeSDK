#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLNMIODMMNO.h"

class CAAOINCPDCE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AGNDPIOFFEB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x185E48C0)
#define AGNDPIOFFEB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x185E4B50)
#define AGNDPIOFFEB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x185E4AD0)
#define AGNDPIOFFEB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x185E4880)
#define AGNDPIOFFEB__CTOR_OFFSET UNITYSDK_OFFSET(0x185E4BA0)

inline static constexpr unsigned int AGNDPIOFFEB_TypeDefinitionIndex = 13409;

class AGNDPIOFFEB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::PLNMIODMMNO KCEHKENCMFF; // 0x28
	::Il2CppArray<::CAAOINCPDCE*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGNDPIOFFEB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGNDPIOFFEB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AGNDPIOFFEB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGNDPIOFFEB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGNDPIOFFEB_HLAKNAIHFME_OFFSET))(this);
	}
};
