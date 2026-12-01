#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KAAKEBBANHA.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/System/ValueTuple_2.h"

class PCLCBNONBBJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JHHIOJABMII_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17441F90)
#define JHHIOJABMII_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17442880)
#define JHHIOJABMII_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x17442170)
#define JHHIOJABMII_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17442F80)
#define JHHIOJABMII_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17442780)
#define JHHIOJABMII_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17442690)
#define JHHIOJABMII_JHOOMFCHBMC_OFFSET UNITYSDK_OFFSET(0x17443020)
#define JHHIOJABMII_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17442B90)
#define JHHIOJABMII_LNDOKEBHJIF_OFFSET UNITYSDK_OFFSET(0x17442180)
#define JHHIOJABMII_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17441F50)
#define JHHIOJABMII__CTOR_OFFSET UNITYSDK_OFFSET(0x174427D0)

inline static constexpr unsigned int JHHIOJABMII_TypeDefinitionIndex = 13953;

class JHHIOJABMII
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::PCLCBNONBBJ*>*>* EDFIBGOJNNN; // 0x20
	::Il2CppArray<::PCLCBNONBBJ*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x30
	::KAAKEBBANHA KCEHKENCMFF; // 0x38
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHHIOJABMII__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHHIOJABMII_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JHHIOJABMII_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + JHHIOJABMII_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHHIOJABMII_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHHIOJABMII_HLAKNAIHFME_OFFSET))(this);
	}

	::PCLCBNONBBJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PCLCBNONBBJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JHHIOJABMII_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::PCLCBNONBBJ* KEPAGLBPLBM(::System::Int32 HBNEJNMAJCH, ::System::Int32 CJFLKJBAPMD)
	{
		return ((::PCLCBNONBBJ*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JHHIOJABMII_KEPAGLBPLBM_OFFSET))(this, HBNEJNMAJCH, CJFLKJBAPMD);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PCLCBNONBBJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PCLCBNONBBJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHHIOJABMII_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::PCLCBNONBBJ*>*>* JHOOMFCHBMC()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::PCLCBNONBBJ*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHHIOJABMII_JHOOMFCHBMC_OFFSET))(this);
	}

	::System::Void LNDOKEBHJIF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHHIOJABMII_LNDOKEBHJIF_OFFSET))(this);
	}
};
