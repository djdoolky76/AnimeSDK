#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EMNACIMPIHA.h"

class HNOCJKGLKKP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EAOEICBPIGO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1535D300)
#define EAOEICBPIGO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1535D7B0)
#define EAOEICBPIGO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1535D710)
#define EAOEICBPIGO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1535D4C0)
#define EAOEICBPIGO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1535D4B0)
#define EAOEICBPIGO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1535D530)
#define EAOEICBPIGO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1535D2C0)
#define EAOEICBPIGO__CTOR_OFFSET UNITYSDK_OFFSET(0x1535D510)

inline static constexpr unsigned int EAOEICBPIGO_TypeDefinitionIndex = 11618;

class EAOEICBPIGO
{
public:
	::EMNACIMPIHA KCEHKENCMFF; // 0x20
	::Il2CppArray<::HNOCJKGLKKP*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOEICBPIGO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOEICBPIGO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EAOEICBPIGO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOEICBPIGO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOEICBPIGO_HLAKNAIHFME_OFFSET))(this);
	}

	::HNOCJKGLKKP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HNOCJKGLKKP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EAOEICBPIGO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HNOCJKGLKKP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HNOCJKGLKKP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAOEICBPIGO_HEOCKCBIPIM_OFFSET))(this);
	}

	::HNOCJKGLKKP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HNOCJKGLKKP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EAOEICBPIGO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
