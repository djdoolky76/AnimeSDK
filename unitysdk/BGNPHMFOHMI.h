#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANPJIENLIKM.h"

class EICBADDOCCD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BGNPHMFOHMI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15340D20)
#define BGNPHMFOHMI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x153410F0)
#define BGNPHMFOHMI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x15341050)
#define BGNPHMFOHMI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15340FB0)
#define BGNPHMFOHMI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15340F30)
#define BGNPHMFOHMI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x153412B0)
#define BGNPHMFOHMI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15340CE0)
#define BGNPHMFOHMI__CTOR_OFFSET UNITYSDK_OFFSET(0x15341000)

inline static constexpr unsigned int BGNPHMFOHMI_TypeDefinitionIndex = 14723;

class BGNPHMFOHMI
{
public:
	::Il2CppArray<::EICBADDOCCD*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::ANPJIENLIKM KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGNPHMFOHMI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGNPHMFOHMI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BGNPHMFOHMI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGNPHMFOHMI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGNPHMFOHMI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EICBADDOCCD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EICBADDOCCD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGNPHMFOHMI_HEOCKCBIPIM_OFFSET))(this);
	}

	::EICBADDOCCD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EICBADDOCCD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BGNPHMFOHMI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::EICBADDOCCD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EICBADDOCCD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BGNPHMFOHMI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
