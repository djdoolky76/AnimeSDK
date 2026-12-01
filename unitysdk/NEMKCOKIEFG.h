#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NJOCOMAEAMH.h"

class IJPLPIPAJND;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NEMKCOKIEFG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D904480)
#define NEMKCOKIEFG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D9047B0)
#define NEMKCOKIEFG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D904710)
#define NEMKCOKIEFG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D904690)
#define NEMKCOKIEFG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D904970)
#define NEMKCOKIEFG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D904440)
#define NEMKCOKIEFG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D904760)

inline static constexpr unsigned int NEMKCOKIEFG_TypeDefinitionIndex = 9210;

class NEMKCOKIEFG
{
public:
	::NJOCOMAEAMH KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::IJPLPIPAJND*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEMKCOKIEFG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEMKCOKIEFG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NEMKCOKIEFG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEMKCOKIEFG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEMKCOKIEFG_HLAKNAIHFME_OFFSET))(this);
	}

	::IJPLPIPAJND* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IJPLPIPAJND*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEMKCOKIEFG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::IJPLPIPAJND* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IJPLPIPAJND*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEMKCOKIEFG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
