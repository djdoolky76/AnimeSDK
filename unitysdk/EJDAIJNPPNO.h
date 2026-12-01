#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAJKLPAAKLO.h"

class OHHKFBCEIME;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EJDAIJNPPNO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F9AD30)
#define EJDAIJNPPNO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17F9B180)
#define EJDAIJNPPNO_FDAOGELGKDL_OFFSET UNITYSDK_OFFSET(0x17F9B370)
#define EJDAIJNPPNO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17F9B0E0)
#define EJDAIJNPPNO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F9B040)
#define EJDAIJNPPNO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F9AFB0)
#define EJDAIJNPPNO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17F9B4E0)
#define EJDAIJNPPNO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F9ACF0)
#define EJDAIJNPPNO__CTOR_OFFSET UNITYSDK_OFFSET(0x17F9B090)

inline static constexpr unsigned int EJDAIJNPPNO_TypeDefinitionIndex = 13211;

class EJDAIJNPPNO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* PFIPNGKBFAG; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::FAJKLPAAKLO KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::Il2CppArray<::OHHKFBCEIME*>* LHGKCHCNPEH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJDAIJNPPNO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJDAIJNPPNO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EJDAIJNPPNO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJDAIJNPPNO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJDAIJNPPNO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OHHKFBCEIME*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OHHKFBCEIME*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJDAIJNPPNO_HEOCKCBIPIM_OFFSET))(this);
	}

	::OHHKFBCEIME* FDAOGELGKDL(::System::String* EDLHIBBHHIK)
	{
		return ((::OHHKFBCEIME*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EJDAIJNPPNO_FDAOGELGKDL_OFFSET))(this, EDLHIBBHHIK);
	}

	::OHHKFBCEIME* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OHHKFBCEIME*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EJDAIJNPPNO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::OHHKFBCEIME* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OHHKFBCEIME*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EJDAIJNPPNO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
