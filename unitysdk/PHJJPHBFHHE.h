#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OPOLFBKLGAO.h"

class BJBHJBFAKCP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PHJJPHBFHHE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D91D2D0)
#define PHJJPHBFHHE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D91D560)
#define PHJJPHBFHHE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D91D4E0)
#define PHJJPHBFHHE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D91D290)
#define PHJJPHBFHHE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D91D240)

inline static constexpr unsigned int PHJJPHBFHHE_TypeDefinitionIndex = 12618;

class PHJJPHBFHHE
{
public:
	::Il2CppArray<::BJBHJBFAKCP*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::OPOLFBKLGAO KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJJPHBFHHE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJJPHBFHHE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PHJJPHBFHHE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJJPHBFHHE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJJPHBFHHE_HLAKNAIHFME_OFFSET))(this);
	}
};
