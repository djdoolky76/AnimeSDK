#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KGMMEEIKDLG.h"

class JFFMPEOKEGL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HEILDCOKHOA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D38CB0)
#define HEILDCOKHOA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18D38EE0)
#define HEILDCOKHOA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18D39280)
#define HEILDCOKHOA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D38E70)
#define HEILDCOKHOA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D38E60)
#define HEILDCOKHOA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D390A0)
#define HEILDCOKHOA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D38C70)
#define HEILDCOKHOA__CTOR_OFFSET UNITYSDK_OFFSET(0x18D38EC0)

inline static constexpr unsigned int HEILDCOKHOA_TypeDefinitionIndex = 12323;

class HEILDCOKHOA
{
public:
	::KGMMEEIKDLG KCEHKENCMFF; // 0x20
	::Il2CppArray<::JFFMPEOKEGL*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEILDCOKHOA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEILDCOKHOA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HEILDCOKHOA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEILDCOKHOA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEILDCOKHOA_HLAKNAIHFME_OFFSET))(this);
	}

	::JFFMPEOKEGL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JFFMPEOKEGL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HEILDCOKHOA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::JFFMPEOKEGL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JFFMPEOKEGL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HEILDCOKHOA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JFFMPEOKEGL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JFFMPEOKEGL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEILDCOKHOA_HEOCKCBIPIM_OFFSET))(this);
	}
};
