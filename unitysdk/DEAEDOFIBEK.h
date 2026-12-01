#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DECPOCJIKDA.h"

class OHJBDLGLMFA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DEAEDOFIBEK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1860E990)
#define DEAEDOFIBEK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1860EC20)
#define DEAEDOFIBEK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1860EBA0)
#define DEAEDOFIBEK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1860E950)
#define DEAEDOFIBEK__CTOR_OFFSET UNITYSDK_OFFSET(0x1860E900)

inline static constexpr unsigned int DEAEDOFIBEK_TypeDefinitionIndex = 10795;

class DEAEDOFIBEK
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::OHJBDLGLMFA*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::DECPOCJIKDA KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEAEDOFIBEK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEAEDOFIBEK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DEAEDOFIBEK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEAEDOFIBEK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEAEDOFIBEK_HLAKNAIHFME_OFFSET))(this);
	}
};
