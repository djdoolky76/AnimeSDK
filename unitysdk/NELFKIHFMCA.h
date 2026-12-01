#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBMGBLKLBOK.h"

class EJGMJDHCBMD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NELFKIHFMCA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18087970)
#define NELFKIHFMCA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18087F80)
#define NELFKIHFMCA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18087EE0)
#define NELFKIHFMCA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18087C00)
#define NELFKIHFMCA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18087B80)
#define NELFKIHFMCA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18087CA0)
#define NELFKIHFMCA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18087930)
#define NELFKIHFMCA__CTOR_OFFSET UNITYSDK_OFFSET(0x18087C50)

inline static constexpr unsigned int NELFKIHFMCA_TypeDefinitionIndex = 12988;

class NELFKIHFMCA
{
public:
	::JBMGBLKLBOK KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::EJGMJDHCBMD*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NELFKIHFMCA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NELFKIHFMCA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NELFKIHFMCA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NELFKIHFMCA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NELFKIHFMCA_HLAKNAIHFME_OFFSET))(this);
	}

	::EJGMJDHCBMD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EJGMJDHCBMD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NELFKIHFMCA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EJGMJDHCBMD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EJGMJDHCBMD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NELFKIHFMCA_HEOCKCBIPIM_OFFSET))(this);
	}

	::EJGMJDHCBMD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EJGMJDHCBMD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NELFKIHFMCA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
