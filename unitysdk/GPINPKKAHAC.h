#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKHDJOAGJNE.h"

class JLLLJOMDEBG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GPINPKKAHAC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1494A980)
#define GPINPKKAHAC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1494AC10)
#define GPINPKKAHAC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1494AB90)
#define GPINPKKAHAC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1494ACB0)
#define GPINPKKAHAC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1494A940)
#define GPINPKKAHAC__CTOR_OFFSET UNITYSDK_OFFSET(0x1494AC60)

inline static constexpr unsigned int GPINPKKAHAC_TypeDefinitionIndex = 16246;

class GPINPKKAHAC
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::HKHDJOAGJNE KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::JLLLJOMDEBG*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPINPKKAHAC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPINPKKAHAC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GPINPKKAHAC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPINPKKAHAC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPINPKKAHAC_HLAKNAIHFME_OFFSET))(this);
	}

	::JLLLJOMDEBG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JLLLJOMDEBG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPINPKKAHAC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
