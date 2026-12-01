#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPKFPCMKLJL.h"

class DKEGKMONEMF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BGIJACPGFLJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16CE04D0)
#define BGIJACPGFLJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16CE0A70)
#define BGIJACPGFLJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16CE09D0)
#define BGIJACPGFLJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16CE0760)
#define BGIJACPGFLJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16CE06E0)
#define BGIJACPGFLJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16CE07B0)
#define BGIJACPGFLJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16CE0490)
#define BGIJACPGFLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16CE0440)

inline static constexpr unsigned int BGIJACPGFLJ_TypeDefinitionIndex = 15784;

class BGIJACPGFLJ
{
public:
	::GPKFPCMKLJL KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::DKEGKMONEMF*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGIJACPGFLJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGIJACPGFLJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BGIJACPGFLJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGIJACPGFLJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGIJACPGFLJ_HLAKNAIHFME_OFFSET))(this);
	}

	::DKEGKMONEMF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DKEGKMONEMF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BGIJACPGFLJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DKEGKMONEMF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DKEGKMONEMF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGIJACPGFLJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::DKEGKMONEMF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DKEGKMONEMF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BGIJACPGFLJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
