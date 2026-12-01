#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGFDKGPMGCB.h"

class IMOGAOBIKAG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ALKHOGLKMBI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B0E2E0)
#define ALKHOGLKMBI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16B0E610)
#define ALKHOGLKMBI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16B0E7D0)
#define ALKHOGLKMBI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B0E570)
#define ALKHOGLKMBI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B0E4F0)
#define ALKHOGLKMBI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16B0E910)
#define ALKHOGLKMBI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B0E2A0)
#define ALKHOGLKMBI__CTOR_OFFSET UNITYSDK_OFFSET(0x16B0E5C0)

inline static constexpr unsigned int ALKHOGLKMBI_TypeDefinitionIndex = 17882;

class ALKHOGLKMBI
{
public:
	::Il2CppArray<::IMOGAOBIKAG*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::HGFDKGPMGCB KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKHOGLKMBI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKHOGLKMBI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ALKHOGLKMBI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKHOGLKMBI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKHOGLKMBI_HLAKNAIHFME_OFFSET))(this);
	}

	::IMOGAOBIKAG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IMOGAOBIKAG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ALKHOGLKMBI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::Il2CppArray<::IMOGAOBIKAG*>* HEOCKCBIPIM(::System::Int32 KFKJIFEFFID)
	{
		return ((::Il2CppArray<::IMOGAOBIKAG*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ALKHOGLKMBI_HEOCKCBIPIM_OFFSET))(this, KFKJIFEFFID);
	}

	::IMOGAOBIKAG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IMOGAOBIKAG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ALKHOGLKMBI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
