#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPPKFEHJBIN.h"

class BKEGHBNFABE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NCNAFCLDHFF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14985EA0)
#define NCNAFCLDHFF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x149863A0)
#define NCNAFCLDHFF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x14986560)
#define NCNAFCLDHFF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14986130)
#define NCNAFCLDHFF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149860B0)
#define NCNAFCLDHFF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14986180)
#define NCNAFCLDHFF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14985E60)
#define NCNAFCLDHFF__CTOR_OFFSET UNITYSDK_OFFSET(0x14985E10)

inline static constexpr unsigned int NCNAFCLDHFF_TypeDefinitionIndex = 16842;

class NCNAFCLDHFF
{
public:
	::Il2CppArray<::BKEGHBNFABE*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::KPPKFEHJBIN KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCNAFCLDHFF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCNAFCLDHFF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NCNAFCLDHFF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCNAFCLDHFF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCNAFCLDHFF_HLAKNAIHFME_OFFSET))(this);
	}

	::BKEGHBNFABE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BKEGHBNFABE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NCNAFCLDHFF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::BKEGHBNFABE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BKEGHBNFABE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NCNAFCLDHFF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BKEGHBNFABE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BKEGHBNFABE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCNAFCLDHFF_HEOCKCBIPIM_OFFSET))(this);
	}
};
