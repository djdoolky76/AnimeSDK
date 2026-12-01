#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OCJLBGMHDMM.h"

class PDLIAFOCCIG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BDMIFIAJBGA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1533E280)
#define BDMIFIAJBGA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1533E880)
#define BDMIFIAJBGA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1533E7E0)
#define BDMIFIAJBGA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1533E510)
#define BDMIFIAJBGA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1533E490)
#define BDMIFIAJBGA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1533E5B0)
#define BDMIFIAJBGA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1533E240)
#define BDMIFIAJBGA__CTOR_OFFSET UNITYSDK_OFFSET(0x1533E560)

inline static constexpr unsigned int BDMIFIAJBGA_TypeDefinitionIndex = 15138;

class BDMIFIAJBGA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::OCJLBGMHDMM KCEHKENCMFF; // 0x30
	::Il2CppArray<::PDLIAFOCCIG*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDMIFIAJBGA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDMIFIAJBGA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BDMIFIAJBGA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDMIFIAJBGA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDMIFIAJBGA_HLAKNAIHFME_OFFSET))(this);
	}

	::PDLIAFOCCIG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PDLIAFOCCIG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BDMIFIAJBGA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PDLIAFOCCIG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PDLIAFOCCIG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDMIFIAJBGA_HEOCKCBIPIM_OFFSET))(this);
	}

	::PDLIAFOCCIG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PDLIAFOCCIG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BDMIFIAJBGA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
