#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DADDDLNLJNM.h"

class ENIONLMAEGJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IFDBJDEEOCG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CB95DD0)
#define IFDBJDEEOCG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1CB96320)
#define IFDBJDEEOCG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1CB964E0)
#define IFDBJDEEOCG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CB96060)
#define IFDBJDEEOCG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CB95FE0)
#define IFDBJDEEOCG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CB96100)
#define IFDBJDEEOCG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CB95D90)
#define IFDBJDEEOCG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB960B0)

inline static constexpr unsigned int IFDBJDEEOCG_TypeDefinitionIndex = 11990;

class IFDBJDEEOCG
{
public:
	::Il2CppArray<::ENIONLMAEGJ*>* LHGKCHCNPEH; // 0x20
	::DADDDLNLJNM KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFDBJDEEOCG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFDBJDEEOCG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IFDBJDEEOCG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFDBJDEEOCG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFDBJDEEOCG_HLAKNAIHFME_OFFSET))(this);
	}

	::ENIONLMAEGJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ENIONLMAEGJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFDBJDEEOCG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::ENIONLMAEGJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ENIONLMAEGJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFDBJDEEOCG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ENIONLMAEGJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ENIONLMAEGJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFDBJDEEOCG_HEOCKCBIPIM_OFFSET))(this);
	}
};
