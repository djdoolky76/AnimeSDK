#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGOKNLOMLGH.h"
#include "unitysdk/NFGKKPDJMBA.h"

class AFEDDNCKHCM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OLLADOHLALG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EDB8560)
#define OLLADOHLALG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1EDB8BF0)
#define OLLADOHLALG_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1EDB8770)
#define OLLADOHLALG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1EDB8810)
#define OLLADOHLALG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EDB8930)
#define OLLADOHLALG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EDB88B0)
#define OLLADOHLALG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EDB89D0)
#define OLLADOHLALG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EDB8520)
#define OLLADOHLALG__CTOR_OFFSET UNITYSDK_OFFSET(0x1EDB8980)

inline static constexpr unsigned int OLLADOHLALG_TypeDefinitionIndex = 12570;

class OLLADOHLALG
{
public:
	::FGOKNLOMLGH KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::AFEDDNCKHCM*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLLADOHLALG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLLADOHLALG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OLLADOHLALG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + OLLADOHLALG_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLLADOHLALG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLLADOHLALG_HLAKNAIHFME_OFFSET))(this);
	}

	::AFEDDNCKHCM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AFEDDNCKHCM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLLADOHLALG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::AFEDDNCKHCM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AFEDDNCKHCM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLLADOHLALG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AFEDDNCKHCM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AFEDDNCKHCM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLLADOHLALG_HEOCKCBIPIM_OFFSET))(this);
	}
};
