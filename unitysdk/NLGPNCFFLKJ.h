#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LIEOIONAOKJ.h"

class GFLCOGGKLJF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NLGPNCFFLKJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7B43C0)
#define NLGPNCFFLKJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E7B4910)
#define NLGPNCFFLKJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E7B4AD0)
#define NLGPNCFFLKJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7B4650)
#define NLGPNCFFLKJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7B45D0)
#define NLGPNCFFLKJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E7B46F0)
#define NLGPNCFFLKJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7B4380)
#define NLGPNCFFLKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B46A0)

inline static constexpr unsigned int NLGPNCFFLKJ_TypeDefinitionIndex = 15511;

class NLGPNCFFLKJ
{
public:
	::Il2CppArray<::GFLCOGGKLJF*>* LHGKCHCNPEH; // 0x20
	::LIEOIONAOKJ KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLGPNCFFLKJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLGPNCFFLKJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NLGPNCFFLKJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLGPNCFFLKJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLGPNCFFLKJ_HLAKNAIHFME_OFFSET))(this);
	}

	::GFLCOGGKLJF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GFLCOGGKLJF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NLGPNCFFLKJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::GFLCOGGKLJF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GFLCOGGKLJF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NLGPNCFFLKJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GFLCOGGKLJF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GFLCOGGKLJF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLGPNCFFLKJ_HEOCKCBIPIM_OFFSET))(this);
	}
};
