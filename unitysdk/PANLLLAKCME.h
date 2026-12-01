#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AAPFCMLHJMA.h"

class MDALMBFCGOA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PANLLLAKCME_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EDBDF20)
#define PANLLLAKCME_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EDBE1B0)
#define PANLLLAKCME_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EDBE130)
#define PANLLLAKCME_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EDBE250)
#define PANLLLAKCME_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EDBDEE0)
#define PANLLLAKCME__CTOR_OFFSET UNITYSDK_OFFSET(0x1EDBE200)

inline static constexpr unsigned int PANLLLAKCME_TypeDefinitionIndex = 11712;

class PANLLLAKCME
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::AAPFCMLHJMA KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::MDALMBFCGOA*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PANLLLAKCME__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PANLLLAKCME_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PANLLLAKCME_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PANLLLAKCME_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PANLLLAKCME_HLAKNAIHFME_OFFSET))(this);
	}

	::MDALMBFCGOA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MDALMBFCGOA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PANLLLAKCME_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
