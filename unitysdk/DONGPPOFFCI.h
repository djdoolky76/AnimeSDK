#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IOCLECEFNLF.h"

class BMALIOJINBI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DONGPPOFFCI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19038820)
#define DONGPPOFFCI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x19038BA0)
#define DONGPPOFFCI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x19038B00)
#define DONGPPOFFCI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19038AB0)
#define DONGPPOFFCI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19038A30)
#define DONGPPOFFCI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190387E0)
#define DONGPPOFFCI__CTOR_OFFSET UNITYSDK_OFFSET(0x19038790)

inline static constexpr unsigned int DONGPPOFFCI_TypeDefinitionIndex = 14854;

class DONGPPOFFCI
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::IOCLECEFNLF KCEHKENCMFF; // 0x30
	::Il2CppArray<::BMALIOJINBI*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DONGPPOFFCI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DONGPPOFFCI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DONGPPOFFCI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DONGPPOFFCI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DONGPPOFFCI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BMALIOJINBI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BMALIOJINBI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DONGPPOFFCI_HEOCKCBIPIM_OFFSET))(this);
	}

	::BMALIOJINBI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BMALIOJINBI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DONGPPOFFCI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
