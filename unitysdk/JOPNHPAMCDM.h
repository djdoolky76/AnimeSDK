#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLMDCHBOCGN.h"

class PGHFLMHIGFJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JOPNHPAMCDM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x141EEAF0)
#define JOPNHPAMCDM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x141EF040)
#define JOPNHPAMCDM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x141EF200)
#define JOPNHPAMCDM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x141EED80)
#define JOPNHPAMCDM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x141EED00)
#define JOPNHPAMCDM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x141EEE20)
#define JOPNHPAMCDM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x141EEAB0)
#define JOPNHPAMCDM__CTOR_OFFSET UNITYSDK_OFFSET(0x141EEDD0)

inline static constexpr unsigned int JOPNHPAMCDM_TypeDefinitionIndex = 16561;

class JOPNHPAMCDM
{
public:
	::GLMDCHBOCGN KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::PGHFLMHIGFJ*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOPNHPAMCDM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOPNHPAMCDM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JOPNHPAMCDM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOPNHPAMCDM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOPNHPAMCDM_HLAKNAIHFME_OFFSET))(this);
	}

	::PGHFLMHIGFJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PGHFLMHIGFJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JOPNHPAMCDM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::PGHFLMHIGFJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PGHFLMHIGFJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JOPNHPAMCDM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PGHFLMHIGFJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PGHFLMHIGFJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOPNHPAMCDM_HEOCKCBIPIM_OFFSET))(this);
	}
};
