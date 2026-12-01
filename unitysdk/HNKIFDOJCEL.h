#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KBKBHNDECAL.h"

class EJLLIBCFIKK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HNKIFDOJCEL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145526F0)
#define HNKIFDOJCEL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145528B0)
#define HNKIFDOJCEL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145528A0)
#define HNKIFDOJCEL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145526B0)
#define HNKIFDOJCEL__CTOR_OFFSET UNITYSDK_OFFSET(0x14552900)

inline static constexpr unsigned int HNKIFDOJCEL_TypeDefinitionIndex = 17010;

class HNKIFDOJCEL
{
public:
	::Il2CppArray<::EJLLIBCFIKK*>* LHGKCHCNPEH; // 0x20
	::KBKBHNDECAL KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNKIFDOJCEL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNKIFDOJCEL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HNKIFDOJCEL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNKIFDOJCEL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNKIFDOJCEL_HLAKNAIHFME_OFFSET))(this);
	}
};
