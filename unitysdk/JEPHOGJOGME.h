#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMDILJKCENE.h"

class JPADFDFJPJO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JEPHOGJOGME_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x141E2DD0)
#define JEPHOGJOGME_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x141E31A0)
#define JEPHOGJOGME_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x141E3100)
#define JEPHOGJOGME_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x141E3060)
#define JEPHOGJOGME_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x141E2FE0)
#define JEPHOGJOGME_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x141E3360)
#define JEPHOGJOGME_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x141E2D90)
#define JEPHOGJOGME__CTOR_OFFSET UNITYSDK_OFFSET(0x141E30B0)

inline static constexpr unsigned int JEPHOGJOGME_TypeDefinitionIndex = 10298;

class JEPHOGJOGME
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::PMDILJKCENE KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::JPADFDFJPJO*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEPHOGJOGME__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEPHOGJOGME_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JEPHOGJOGME_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEPHOGJOGME_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEPHOGJOGME_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JPADFDFJPJO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JPADFDFJPJO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEPHOGJOGME_HEOCKCBIPIM_OFFSET))(this);
	}

	::JPADFDFJPJO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JPADFDFJPJO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JEPHOGJOGME_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::JPADFDFJPJO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JPADFDFJPJO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JEPHOGJOGME_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
