#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLCLNANJMDL.h"

class DBPANOIOMIA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EFDPPIBNGAK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19354850)
#define EFDPPIBNGAK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x19354E40)
#define EFDPPIBNGAK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x19354DA0)
#define EFDPPIBNGAK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19354AE0)
#define EFDPPIBNGAK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19354A60)
#define EFDPPIBNGAK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19354B80)
#define EFDPPIBNGAK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19354810)
#define EFDPPIBNGAK__CTOR_OFFSET UNITYSDK_OFFSET(0x19354B30)

inline static constexpr unsigned int EFDPPIBNGAK_TypeDefinitionIndex = 12022;

class EFDPPIBNGAK
{
public:
	::HLCLNANJMDL KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::DBPANOIOMIA*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFDPPIBNGAK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFDPPIBNGAK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EFDPPIBNGAK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFDPPIBNGAK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFDPPIBNGAK_HLAKNAIHFME_OFFSET))(this);
	}

	::DBPANOIOMIA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DBPANOIOMIA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EFDPPIBNGAK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DBPANOIOMIA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DBPANOIOMIA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFDPPIBNGAK_HEOCKCBIPIM_OFFSET))(this);
	}

	::DBPANOIOMIA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DBPANOIOMIA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EFDPPIBNGAK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
