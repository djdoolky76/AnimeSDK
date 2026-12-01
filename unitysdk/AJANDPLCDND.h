#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PHBHIJDCGBF.h"

class CHILIFDHCCE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AJANDPLCDND_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1900F4E0)
#define AJANDPLCDND_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1900F770)
#define AJANDPLCDND_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1900F6F0)
#define AJANDPLCDND_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1900F810)
#define AJANDPLCDND_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1900F4A0)
#define AJANDPLCDND__CTOR_OFFSET UNITYSDK_OFFSET(0x1900F7C0)

inline static constexpr unsigned int AJANDPLCDND_TypeDefinitionIndex = 14256;

class AJANDPLCDND
{
public:
	::Il2CppArray<::CHILIFDHCCE*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::PHBHIJDCGBF KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJANDPLCDND__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJANDPLCDND_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AJANDPLCDND_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJANDPLCDND_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJANDPLCDND_HLAKNAIHFME_OFFSET))(this);
	}

	::CHILIFDHCCE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CHILIFDHCCE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AJANDPLCDND_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
