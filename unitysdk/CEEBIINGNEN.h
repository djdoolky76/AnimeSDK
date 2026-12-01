#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PDKKCFLPAEJ.h"

class HGOJOMLIKND;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CEEBIINGNEN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F7ECE0)
#define CEEBIINGNEN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F7EF70)
#define CEEBIINGNEN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F7EEF0)
#define CEEBIINGNEN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17F7EFC0)
#define CEEBIINGNEN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F7ECA0)
#define CEEBIINGNEN__CTOR_OFFSET UNITYSDK_OFFSET(0x17F7EC50)

inline static constexpr unsigned int CEEBIINGNEN_TypeDefinitionIndex = 11887;

class CEEBIINGNEN
{
public:
	::Il2CppArray<::HGOJOMLIKND*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::PDKKCFLPAEJ KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEEBIINGNEN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEEBIINGNEN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CEEBIINGNEN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEEBIINGNEN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEEBIINGNEN_HLAKNAIHFME_OFFSET))(this);
	}

	::HGOJOMLIKND* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HGOJOMLIKND*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CEEBIINGNEN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
