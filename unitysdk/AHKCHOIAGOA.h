#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFDNICKFOPB.h"

class CCFHINNGDFB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AHKCHOIAGOA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14580A40)
#define AHKCHOIAGOA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x14580F90)
#define AHKCHOIAGOA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x14581150)
#define AHKCHOIAGOA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14580CD0)
#define AHKCHOIAGOA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14580C50)
#define AHKCHOIAGOA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14580D70)
#define AHKCHOIAGOA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14580A00)
#define AHKCHOIAGOA__CTOR_OFFSET UNITYSDK_OFFSET(0x14580D20)

inline static constexpr unsigned int AHKCHOIAGOA_TypeDefinitionIndex = 17386;

class AHKCHOIAGOA
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::CCFHINNGDFB*>* LHGKCHCNPEH; // 0x28
	::EFDNICKFOPB KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKCHOIAGOA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKCHOIAGOA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AHKCHOIAGOA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKCHOIAGOA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKCHOIAGOA_HLAKNAIHFME_OFFSET))(this);
	}

	::CCFHINNGDFB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CCFHINNGDFB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AHKCHOIAGOA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::CCFHINNGDFB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CCFHINNGDFB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AHKCHOIAGOA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CCFHINNGDFB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CCFHINNGDFB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKCHOIAGOA_HEOCKCBIPIM_OFFSET))(this);
	}
};
