#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIMBCJNIIFM.h"

class CMAIBNEBFEB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EFJBAKDDPBM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1535EE30)
#define EFJBAKDDPBM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1535F160)
#define EFJBAKDDPBM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1535F320)
#define EFJBAKDDPBM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1535F0C0)
#define EFJBAKDDPBM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1535F040)
#define EFJBAKDDPBM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1535EDF0)
#define EFJBAKDDPBM__CTOR_OFFSET UNITYSDK_OFFSET(0x1535F110)

inline static constexpr unsigned int EFJBAKDDPBM_TypeDefinitionIndex = 16610;

class EFJBAKDDPBM
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::CIMBCJNIIFM KCEHKENCMFF; // 0x30
	::Il2CppArray<::CMAIBNEBFEB*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJBAKDDPBM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJBAKDDPBM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EFJBAKDDPBM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJBAKDDPBM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJBAKDDPBM_HLAKNAIHFME_OFFSET))(this);
	}

	::CMAIBNEBFEB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CMAIBNEBFEB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EFJBAKDDPBM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CMAIBNEBFEB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CMAIBNEBFEB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJBAKDDPBM_HEOCKCBIPIM_OFFSET))(this);
	}
};
