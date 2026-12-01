#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLMBJELOJPE.h"

class EDBJFCGIGMA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NBJFCAMFIGE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB77400)
#define NBJFCAMFIGE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1AB779F0)
#define NBJFCAMFIGE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1AB77950)
#define NBJFCAMFIGE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB77690)
#define NBJFCAMFIGE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB77610)
#define NBJFCAMFIGE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1AB77730)
#define NBJFCAMFIGE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB773C0)
#define NBJFCAMFIGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB776E0)

inline static constexpr unsigned int NBJFCAMFIGE_TypeDefinitionIndex = 11628;

class NBJFCAMFIGE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::EDBJFCGIGMA*>* LHGKCHCNPEH; // 0x30
	::FLMBJELOJPE KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBJFCAMFIGE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBJFCAMFIGE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NBJFCAMFIGE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBJFCAMFIGE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBJFCAMFIGE_HLAKNAIHFME_OFFSET))(this);
	}

	::EDBJFCGIGMA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EDBJFCGIGMA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NBJFCAMFIGE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EDBJFCGIGMA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EDBJFCGIGMA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBJFCAMFIGE_HEOCKCBIPIM_OFFSET))(this);
	}

	::EDBJFCGIGMA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EDBJFCGIGMA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NBJFCAMFIGE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
