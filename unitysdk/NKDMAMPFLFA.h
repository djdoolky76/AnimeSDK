#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCKCEBPFJAL.h"

class MJDMGNJMNNH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NKDMAMPFLFA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1DA125B0)
#define NKDMAMPFLFA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1DA12880)
#define NKDMAMPFLFA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1DA127E0)
#define NKDMAMPFLFA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1DA12770)
#define NKDMAMPFLFA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1DA12760)
#define NKDMAMPFLFA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1DA12A40)
#define NKDMAMPFLFA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1DA12570)
#define NKDMAMPFLFA__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA127C0)

inline static constexpr unsigned int NKDMAMPFLFA_TypeDefinitionIndex = 12035;

class NKDMAMPFLFA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::MJDMGNJMNNH*>* LHGKCHCNPEH; // 0x28
	::BCKCEBPFJAL KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDMAMPFLFA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDMAMPFLFA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NKDMAMPFLFA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDMAMPFLFA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDMAMPFLFA_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MJDMGNJMNNH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MJDMGNJMNNH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDMAMPFLFA_HEOCKCBIPIM_OFFSET))(this);
	}

	::MJDMGNJMNNH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MJDMGNJMNNH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NKDMAMPFLFA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::MJDMGNJMNNH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MJDMGNJMNNH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NKDMAMPFLFA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
