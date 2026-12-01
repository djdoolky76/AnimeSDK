#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAPPJDMICAO.h"

class BGMAHMKIEED;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BNHDAAKCKDH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17AD89A0)
#define BNHDAAKCKDH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17AD8D00)
#define BNHDAAKCKDH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17AD8C80)
#define BNHDAAKCKDH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17AD8960)
#define BNHDAAKCKDH__CTOR_OFFSET UNITYSDK_OFFSET(0x17AD8D50)

inline static constexpr unsigned int BNHDAAKCKDH_TypeDefinitionIndex = 14035;

class BNHDAAKCKDH
{
public:
	::Il2CppArray<::BGMAHMKIEED*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::DAPPJDMICAO KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNHDAAKCKDH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNHDAAKCKDH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BNHDAAKCKDH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNHDAAKCKDH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNHDAAKCKDH_HLAKNAIHFME_OFFSET))(this);
	}
};
