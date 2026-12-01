#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AMKCCHNPBOB.h"

class HNCCDOFKNOE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DOMMCCEDPCA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x168A97F0)
#define DOMMCCEDPCA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x168A9B20)
#define DOMMCCEDPCA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x168A9F50)
#define DOMMCCEDPCA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x168A9A80)
#define DOMMCCEDPCA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x168A9A00)
#define DOMMCCEDPCA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x168A9D10)
#define DOMMCCEDPCA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x168A97B0)
#define DOMMCCEDPCA__CTOR_OFFSET UNITYSDK_OFFSET(0x168A9AD0)

inline static constexpr unsigned int DOMMCCEDPCA_TypeDefinitionIndex = 17774;

class DOMMCCEDPCA
{
public:
	::Il2CppArray<::HNCCDOFKNOE*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::AMKCCHNPBOB KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOMMCCEDPCA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOMMCCEDPCA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DOMMCCEDPCA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOMMCCEDPCA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOMMCCEDPCA_HLAKNAIHFME_OFFSET))(this);
	}

	::HNCCDOFKNOE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HNCCDOFKNOE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DOMMCCEDPCA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::HNCCDOFKNOE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HNCCDOFKNOE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DOMMCCEDPCA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HNCCDOFKNOE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HNCCDOFKNOE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOMMCCEDPCA_HEOCKCBIPIM_OFFSET))(this);
	}
};
