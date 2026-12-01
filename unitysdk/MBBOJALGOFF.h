#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CACOMHPGGIG.h"

class FBPGIAHGCGB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MBBOJALGOFF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D23D5A0)
#define MBBOJALGOFF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D23D8D0)
#define MBBOJALGOFF_DMNDELDGPDA_OFFSET UNITYSDK_OFFSET(0x1D23DA90)
#define MBBOJALGOFF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D23E190)
#define MBBOJALGOFF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D23D830)
#define MBBOJALGOFF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D23D7B0)
#define MBBOJALGOFF_ICJOPNIGJAB_OFFSET UNITYSDK_OFFSET(0x1D23DF20)
#define MBBOJALGOFF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D23DD00)
#define MBBOJALGOFF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D23D560)
#define MBBOJALGOFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D23D880)

inline static constexpr unsigned int MBBOJALGOFF_TypeDefinitionIndex = 12013;

class MBBOJALGOFF
{
public:
	::CACOMHPGGIG KCEHKENCMFF; // 0x20
	::Il2CppArray<::FBPGIAHGCGB*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBBOJALGOFF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBBOJALGOFF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MBBOJALGOFF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBBOJALGOFF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBBOJALGOFF_HLAKNAIHFME_OFFSET))(this);
	}

	::FBPGIAHGCGB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FBPGIAHGCGB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MBBOJALGOFF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::List_1<::FBPGIAHGCGB*>* DMNDELDGPDA(::System::Int32 OFJCADDDBNI)
	{
		return ((::System::Collections::Generic::List_1<::FBPGIAHGCGB*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MBBOJALGOFF_DMNDELDGPDA_OFFSET))(this, OFJCADDDBNI);
	}

	::FBPGIAHGCGB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FBPGIAHGCGB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MBBOJALGOFF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::List_1<::FBPGIAHGCGB*>* ICJOPNIGJAB(::System::Int32 OFJCADDDBNI)
	{
		return ((::System::Collections::Generic::List_1<::FBPGIAHGCGB*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MBBOJALGOFF_ICJOPNIGJAB_OFFSET))(this, OFJCADDDBNI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FBPGIAHGCGB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FBPGIAHGCGB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBBOJALGOFF_HEOCKCBIPIM_OFFSET))(this);
	}
};
