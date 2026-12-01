#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KHECCBIMKFM.h"
#include "unitysdk/NFGKKPDJMBA.h"

class EFPGGGEOHPK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CABHOHGAIAL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x185FE830)
#define CABHOHGAIAL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x185FEFE0)
#define CABHOHGAIAL_FIIFCHOABHM_OFFSET UNITYSDK_OFFSET(0x185FEFC0)
#define CABHOHGAIAL_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x185FEA40)
#define CABHOHGAIAL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x185FEBD0)
#define CABHOHGAIAL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x185FED00)
#define CABHOHGAIAL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x185FEC70)
#define CABHOHGAIAL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x185FEDA0)
#define CABHOHGAIAL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x185FE7F0)
#define CABHOHGAIAL__CTOR_OFFSET UNITYSDK_OFFSET(0x185FED50)

inline static constexpr unsigned int CABHOHGAIAL_TypeDefinitionIndex = 14219;

class CABHOHGAIAL
{
public:
	::Il2CppArray<::EFPGGGEOHPK*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::KHECCBIMKFM KCEHKENCMFF; // 0x30
	::System::Collections::Generic::List_1<::EFPGGGEOHPK*>* DPBNGCKNIBI; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CABHOHGAIAL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CABHOHGAIAL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CABHOHGAIAL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + CABHOHGAIAL_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CABHOHGAIAL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CABHOHGAIAL_HLAKNAIHFME_OFFSET))(this);
	}

	::EFPGGGEOHPK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EFPGGGEOHPK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CABHOHGAIAL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::List_1<::EFPGGGEOHPK*>* FIIFCHOABHM()
	{
		return ((::System::Collections::Generic::List_1<::EFPGGGEOHPK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CABHOHGAIAL_FIIFCHOABHM_OFFSET))(this);
	}

	::EFPGGGEOHPK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EFPGGGEOHPK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CABHOHGAIAL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EFPGGGEOHPK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EFPGGGEOHPK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CABHOHGAIAL_HEOCKCBIPIM_OFFSET))(this);
	}
};
