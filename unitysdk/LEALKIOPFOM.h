#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KKBDIIDBKCN.h"
#include "unitysdk/NFGKKPDJMBA.h"

class IFFGCAKMDOH;
class MJJIADCOAFN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LEALKIOPFOM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18923D80)
#define LEALKIOPFOM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18924C10)
#define LEALKIOPFOM_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x18923F90)
#define LEALKIOPFOM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18924590)
#define LEALKIOPFOM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18924810)
#define LEALKIOPFOM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18924720)
#define LEALKIOPFOM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18924910)
#define LEALKIOPFOM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18923D40)
#define LEALKIOPFOM__CTOR_OFFSET UNITYSDK_OFFSET(0x18924860)

inline static constexpr unsigned int LEALKIOPFOM_TypeDefinitionIndex = 10468;

class LEALKIOPFOM
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::IFFGCAKMDOH*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MJJIADCOAFN*>* FCLDCLKNJPM; // 0x38
	::KKBDIIDBKCN KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEALKIOPFOM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEALKIOPFOM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LEALKIOPFOM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + LEALKIOPFOM_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEALKIOPFOM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEALKIOPFOM_HLAKNAIHFME_OFFSET))(this);
	}

	::IFFGCAKMDOH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IFFGCAKMDOH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LEALKIOPFOM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::IFFGCAKMDOH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IFFGCAKMDOH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LEALKIOPFOM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IFFGCAKMDOH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IFFGCAKMDOH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEALKIOPFOM_HEOCKCBIPIM_OFFSET))(this);
	}
};
