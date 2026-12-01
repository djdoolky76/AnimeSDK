#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EMBAGNEBHEC.h"
#include "unitysdk/NFGKKPDJMBA.h"

class GJNNOEHAONI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NHNADBMPMGL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB7AF00)
#define NHNADBMPMGL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1AB7B370)
#define NHNADBMPMGL_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1AB7B110)
#define NHNADBMPMGL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1AB7B1B0)
#define NHNADBMPMGL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB7B2D0)
#define NHNADBMPMGL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB7B250)
#define NHNADBMPMGL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1AB7B530)
#define NHNADBMPMGL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB7AEC0)
#define NHNADBMPMGL__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB7B320)

inline static constexpr unsigned int NHNADBMPMGL_TypeDefinitionIndex = 16615;

class NHNADBMPMGL
{
public:
	::EMBAGNEBHEC KCEHKENCMFF; // 0x20
	::Il2CppArray<::GJNNOEHAONI*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHNADBMPMGL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHNADBMPMGL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NHNADBMPMGL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + NHNADBMPMGL_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHNADBMPMGL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHNADBMPMGL_HLAKNAIHFME_OFFSET))(this);
	}

	::GJNNOEHAONI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GJNNOEHAONI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NHNADBMPMGL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::GJNNOEHAONI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GJNNOEHAONI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NHNADBMPMGL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GJNNOEHAONI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GJNNOEHAONI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHNADBMPMGL_HEOCKCBIPIM_OFFSET))(this);
	}
};
