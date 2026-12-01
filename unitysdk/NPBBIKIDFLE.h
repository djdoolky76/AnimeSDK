#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKLPFNNHCCF.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/System/ValueTuple_2.h"

class GDHJCBCCPIL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NPBBIKIDFLE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D801BF0)
#define NPBBIKIDFLE_CNLPPIHIHGJ_OFFSET UNITYSDK_OFFSET(0x1D802420)
#define NPBBIKIDFLE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D8028E0)
#define NPBBIKIDFLE_FKDOEFLKHML_OFFSET UNITYSDK_OFFSET(0x1D802440)
#define NPBBIKIDFLE_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1D801F30)
#define NPBBIKIDFLE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D802380)
#define NPBBIKIDFLE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D802460)
#define NPBBIKIDFLE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D801DD0)
#define NPBBIKIDFLE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D8024B0)
#define NPBBIKIDFLE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D801BB0)
#define NPBBIKIDFLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D801A20)

inline static constexpr unsigned int NPBBIKIDFLE_TypeDefinitionIndex = 10190;

class NPBBIKIDFLE
{
public:
	::IKLPFNNHCCF KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* DEKKNCNHLHH; // 0x38
	::Il2CppArray<::GDHJCBCCPIL*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* OGCHDAMGIMN; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x58
	::System::Int32 DCHDHOLBCAC; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPBBIKIDFLE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPBBIKIDFLE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NPBBIKIDFLE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPBBIKIDFLE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + NPBBIKIDFLE_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPBBIKIDFLE_HLAKNAIHFME_OFFSET))(this);
	}

	::GDHJCBCCPIL* KEPAGLBPLBM(::System::Int32 JBKBHJFFICI, ::System::Int32 IAJFPEKEBGC)
	{
		return ((::GDHJCBCCPIL*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NPBBIKIDFLE_KEPAGLBPLBM_OFFSET))(this, JBKBHJFFICI, IAJFPEKEBGC);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* CNLPPIHIHGJ()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPBBIKIDFLE_CNLPPIHIHGJ_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* FKDOEFLKHML()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPBBIKIDFLE_FKDOEFLKHML_OFFSET))(this);
	}

	::GDHJCBCCPIL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GDHJCBCCPIL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPBBIKIDFLE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GDHJCBCCPIL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GDHJCBCCPIL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPBBIKIDFLE_HEOCKCBIPIM_OFFSET))(this);
	}
};
