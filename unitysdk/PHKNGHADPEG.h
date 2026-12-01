#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AEFLKBDBENM.h"

class DIBPMLCNABI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PHKNGHADPEG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D26B980)
#define PHKNGHADPEG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D26BBB0)
#define PHKNGHADPEG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D26BD70)
#define PHKNGHADPEG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D26BB40)
#define PHKNGHADPEG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D26BB30)
#define PHKNGHADPEG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D26BE10)
#define PHKNGHADPEG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D26B940)
#define PHKNGHADPEG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D26BB90)

inline static constexpr unsigned int PHKNGHADPEG_TypeDefinitionIndex = 16609;

class PHKNGHADPEG
{
public:
	::AEFLKBDBENM KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::DIBPMLCNABI*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHKNGHADPEG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHKNGHADPEG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PHKNGHADPEG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHKNGHADPEG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHKNGHADPEG_HLAKNAIHFME_OFFSET))(this);
	}

	::DIBPMLCNABI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DIBPMLCNABI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PHKNGHADPEG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DIBPMLCNABI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DIBPMLCNABI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHKNGHADPEG_HEOCKCBIPIM_OFFSET))(this);
	}

	::DIBPMLCNABI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DIBPMLCNABI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PHKNGHADPEG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
