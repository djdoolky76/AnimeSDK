#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FOKBANADGKG.h"

class BMOBABOEEKN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DOOBBDFIDDI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1861C160)
#define DOOBBDFIDDI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1861C3F0)
#define DOOBBDFIDDI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1861C370)
#define DOOBBDFIDDI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1861C120)
#define DOOBBDFIDDI__CTOR_OFFSET UNITYSDK_OFFSET(0x1861C440)

inline static constexpr unsigned int DOOBBDFIDDI_TypeDefinitionIndex = 9376;

class DOOBBDFIDDI
{
public:
	::FOKBANADGKG KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::BMOBABOEEKN*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOOBBDFIDDI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOOBBDFIDDI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DOOBBDFIDDI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOOBBDFIDDI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOOBBDFIDDI_HLAKNAIHFME_OFFSET))(this);
	}
};
