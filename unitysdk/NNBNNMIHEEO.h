#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/INBDCMMEDOO.h"

class PDNDCNLOADN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NNBNNMIHEEO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D908550)
#define NNBNNMIHEEO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D908920)
#define NNBNNMIHEEO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D908880)
#define NNBNNMIHEEO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D9087E0)
#define NNBNNMIHEEO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D908760)
#define NNBNNMIHEEO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D908AE0)
#define NNBNNMIHEEO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D908510)
#define NNBNNMIHEEO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D908830)

inline static constexpr unsigned int NNBNNMIHEEO_TypeDefinitionIndex = 13357;

class NNBNNMIHEEO
{
public:
	::INBDCMMEDOO KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::PDNDCNLOADN*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBNNMIHEEO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBNNMIHEEO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NNBNNMIHEEO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBNNMIHEEO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBNNMIHEEO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PDNDCNLOADN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PDNDCNLOADN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNBNNMIHEEO_HEOCKCBIPIM_OFFSET))(this);
	}

	::PDNDCNLOADN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PDNDCNLOADN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NNBNNMIHEEO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::PDNDCNLOADN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PDNDCNLOADN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NNBNNMIHEEO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
