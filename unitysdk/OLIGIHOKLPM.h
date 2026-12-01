#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OPPCEPFJEIL.h"

class PJDLCOABLKM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OLIGIHOKLPM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x180968A0)
#define OLIGIHOKLPM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18096C70)
#define OLIGIHOKLPM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18096BD0)
#define OLIGIHOKLPM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18096B30)
#define OLIGIHOKLPM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18096AB0)
#define OLIGIHOKLPM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18096E30)
#define OLIGIHOKLPM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18096860)
#define OLIGIHOKLPM__CTOR_OFFSET UNITYSDK_OFFSET(0x18096B80)

inline static constexpr unsigned int OLIGIHOKLPM_TypeDefinitionIndex = 17293;

class OLIGIHOKLPM
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::OPPCEPFJEIL KCEHKENCMFF; // 0x28
	::Il2CppArray<::PJDLCOABLKM*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIGIHOKLPM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIGIHOKLPM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OLIGIHOKLPM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIGIHOKLPM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIGIHOKLPM_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PJDLCOABLKM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PJDLCOABLKM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLIGIHOKLPM_HEOCKCBIPIM_OFFSET))(this);
	}

	::PJDLCOABLKM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PJDLCOABLKM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLIGIHOKLPM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::PJDLCOABLKM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PJDLCOABLKM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLIGIHOKLPM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
