#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/NHKDLAGMMAH.h"

class HDCNBBJBEJL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DCHHAEFDENP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1860CD00)
#define DCHHAEFDENP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1860D750)
#define DCHHAEFDENP_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1860CF10)
#define DCHHAEFDENP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1860D480)
#define DCHHAEFDENP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1860D5B0)
#define DCHHAEFDENP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1860D520)
#define DCHHAEFDENP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1860D910)
#define DCHHAEFDENP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1860CCC0)
#define DCHHAEFDENP_PMAOAOEFMJA_OFFSET UNITYSDK_OFFSET(0x1860D650)
#define DCHHAEFDENP__CTOR_OFFSET UNITYSDK_OFFSET(0x1860D600)

inline static constexpr unsigned int DCHHAEFDENP_TypeDefinitionIndex = 13127;

class DCHHAEFDENP
{
public:
	::Il2CppArray<::HDCNBBJBEJL*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::NHKDLAGMMAH KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::HDCNBBJBEJL*>*>* CJPOOFFJBPB; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHHAEFDENP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHHAEFDENP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DCHHAEFDENP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + DCHHAEFDENP_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHHAEFDENP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHHAEFDENP_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::HDCNBBJBEJL*>* PMAOAOEFMJA(::System::Int32 FOJIOOKFAGL)
	{
		return ((::System::Collections::Generic::List_1<::HDCNBBJBEJL*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DCHHAEFDENP_PMAOAOEFMJA_OFFSET))(this, FOJIOOKFAGL);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HDCNBBJBEJL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HDCNBBJBEJL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHHAEFDENP_HEOCKCBIPIM_OFFSET))(this);
	}

	::HDCNBBJBEJL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HDCNBBJBEJL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DCHHAEFDENP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::HDCNBBJBEJL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HDCNBBJBEJL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DCHHAEFDENP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
