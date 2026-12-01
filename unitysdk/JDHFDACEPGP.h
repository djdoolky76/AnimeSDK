#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/COMDONAKEFA.h"

class IAOFKLFFKGM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JDHFDACEPGP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17708A90)
#define JDHFDACEPGP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17708E10)
#define JDHFDACEPGP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17708D70)
#define JDHFDACEPGP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17708D20)
#define JDHFDACEPGP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17708CA0)
#define JDHFDACEPGP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17708FD0)
#define JDHFDACEPGP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17708A50)
#define JDHFDACEPGP__CTOR_OFFSET UNITYSDK_OFFSET(0x17708A00)

inline static constexpr unsigned int JDHFDACEPGP_TypeDefinitionIndex = 10650;

class JDHFDACEPGP
{
public:
	::COMDONAKEFA KCEHKENCMFF; // 0x20
	::Il2CppArray<::IAOFKLFFKGM*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHFDACEPGP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHFDACEPGP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JDHFDACEPGP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHFDACEPGP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHFDACEPGP_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IAOFKLFFKGM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IAOFKLFFKGM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHFDACEPGP_HEOCKCBIPIM_OFFSET))(this);
	}

	::IAOFKLFFKGM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IAOFKLFFKGM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JDHFDACEPGP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::IAOFKLFFKGM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IAOFKLFFKGM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JDHFDACEPGP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
