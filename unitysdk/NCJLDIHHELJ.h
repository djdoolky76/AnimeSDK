#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/PNHLKHAIHOA.h"
#include "unitysdk/System/ValueTuple_2.h"

class HKMACJAKBMI;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NCJLDIHHELJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D7F5760)
#define NCJLDIHHELJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D7F65D0)
#define NCJLDIHHELJ_EJINDGIFCIJ_OFFSET UNITYSDK_OFFSET(0x1D7F6510)
#define NCJLDIHHELJ_HDCMHDMAEFJ_OFFSET UNITYSDK_OFFSET(0x1D7F6FA0)
#define NCJLDIHHELJ_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1D7F5A10)
#define NCJLDIHHELJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D7F6330)
#define NCJLDIHHELJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D7F64C0)
#define NCJLDIHHELJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D7F63D0)
#define NCJLDIHHELJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D7F6980)
#define NCJLDIHHELJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D7F5720)
#define NCJLDIHHELJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7F5670)

inline static constexpr unsigned int NCJLDIHHELJ_TypeDefinitionIndex = 17062;

class NCJLDIHHELJ
{
public:
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x28
	::PNHLKHAIHOA KCEHKENCMFF; // 0x30
	::Il2CppArray<::HKMACJAKBMI*>* LHGKCHCNPEH; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* LLEEDCJFNCE; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJLDIHHELJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJLDIHHELJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NCJLDIHHELJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + NCJLDIHHELJ_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJLDIHHELJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJLDIHHELJ_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Int32 EJINDGIFCIJ(::System::Int32 KNMHJFNGAGG)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NCJLDIHHELJ_EJINDGIFCIJ_OFFSET))(this, KNMHJFNGAGG);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HKMACJAKBMI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HKMACJAKBMI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJLDIHHELJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::HKMACJAKBMI* KEPAGLBPLBM(::System::Int32 KNMHJFNGAGG, ::System::Int32 AFIGEKDGGDN)
	{
		return ((::HKMACJAKBMI*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NCJLDIHHELJ_KEPAGLBPLBM_OFFSET))(this, KNMHJFNGAGG, AFIGEKDGGDN);
	}

	::System::Int32 HDCMHDMAEFJ(::System::Int32 KNMHJFNGAGG)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NCJLDIHHELJ_HDCMHDMAEFJ_OFFSET))(this, KNMHJFNGAGG);
	}

	::HKMACJAKBMI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HKMACJAKBMI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NCJLDIHHELJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
