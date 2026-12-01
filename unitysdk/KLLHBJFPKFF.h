#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCACCDJMKNE.h"

class NIDPCLFKCOE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KLLHBJFPKFF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C30240)
#define KLLHBJFPKFF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18C30520)
#define KLLHBJFPKFF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18C30900)
#define KLLHBJFPKFF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C304D0)
#define KLLHBJFPKFF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C30450)
#define KLLHBJFPKFF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18C306E0)
#define KLLHBJFPKFF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C30200)
#define KLLHBJFPKFF__CTOR_OFFSET UNITYSDK_OFFSET(0x18C301B0)

inline static constexpr unsigned int KLLHBJFPKFF_TypeDefinitionIndex = 10590;

class KLLHBJFPKFF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::NCACCDJMKNE KCEHKENCMFF; // 0x28
	::Il2CppArray<::NIDPCLFKCOE*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLHBJFPKFF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLHBJFPKFF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KLLHBJFPKFF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLHBJFPKFF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLHBJFPKFF_HLAKNAIHFME_OFFSET))(this);
	}

	::NIDPCLFKCOE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NIDPCLFKCOE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KLLHBJFPKFF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::NIDPCLFKCOE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NIDPCLFKCOE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KLLHBJFPKFF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NIDPCLFKCOE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NIDPCLFKCOE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLHBJFPKFF_HEOCKCBIPIM_OFFSET))(this);
	}
};
