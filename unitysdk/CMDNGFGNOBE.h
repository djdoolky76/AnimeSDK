#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KAADAEPJAMA.h"

class NFPFLAIOAIC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CMDNGFGNOBE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F834A0)
#define CMDNGFGNOBE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F836D0)
#define CMDNGFGNOBE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F83650)
#define CMDNGFGNOBE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F83460)
#define CMDNGFGNOBE__CTOR_OFFSET UNITYSDK_OFFSET(0x17F83720)

inline static constexpr unsigned int CMDNGFGNOBE_TypeDefinitionIndex = 13775;

class CMDNGFGNOBE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::NFPFLAIOAIC*>* LHGKCHCNPEH; // 0x28
	::KAADAEPJAMA KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::String*>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMDNGFGNOBE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMDNGFGNOBE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CMDNGFGNOBE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMDNGFGNOBE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMDNGFGNOBE_HLAKNAIHFME_OFFSET))(this);
	}
};
