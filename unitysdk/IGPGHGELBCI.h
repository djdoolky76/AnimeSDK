#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HDBGIMKCHED.h"

class GFLAOOLHCDO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IGPGHGELBCI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1823EA70)
#define IGPGHGELBCI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1823ED00)
#define IGPGHGELBCI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1823EC80)
#define IGPGHGELBCI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1823EA30)
#define IGPGHGELBCI__CTOR_OFFSET UNITYSDK_OFFSET(0x1823ED50)

inline static constexpr unsigned int IGPGHGELBCI_TypeDefinitionIndex = 11646;

class IGPGHGELBCI
{
public:
	::Il2CppArray<::GFLAOOLHCDO*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::HDBGIMKCHED KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGPGHGELBCI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGPGHGELBCI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IGPGHGELBCI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGPGHGELBCI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGPGHGELBCI_HLAKNAIHFME_OFFSET))(this);
	}
};
