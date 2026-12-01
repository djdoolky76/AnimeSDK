#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PGCKNFJFOHL.h"

class GIHEAHELPJN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DLHCMECFKCM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16D034C0)
#define DLHCMECFKCM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16D03750)
#define DLHCMECFKCM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16D036D0)
#define DLHCMECFKCM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16D03480)
#define DLHCMECFKCM__CTOR_OFFSET UNITYSDK_OFFSET(0x16D03430)

inline static constexpr unsigned int DLHCMECFKCM_TypeDefinitionIndex = 15220;

class DLHCMECFKCM
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::GIHEAHELPJN*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::PGCKNFJFOHL KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLHCMECFKCM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLHCMECFKCM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DLHCMECFKCM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLHCMECFKCM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLHCMECFKCM_HLAKNAIHFME_OFFSET))(this);
	}
};
