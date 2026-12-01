#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPGMDHIJHFM.h"

class JDKJOJGLAPE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EPAHOCFEHDD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1A6C8620)
#define EPAHOCFEHDD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1A6C8C10)
#define EPAHOCFEHDD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1A6C8B70)
#define EPAHOCFEHDD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1A6C88B0)
#define EPAHOCFEHDD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1A6C8830)
#define EPAHOCFEHDD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1A6C8950)
#define EPAHOCFEHDD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1A6C85E0)
#define EPAHOCFEHDD__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6C8900)

inline static constexpr unsigned int EPAHOCFEHDD_TypeDefinitionIndex = 15610;

class EPAHOCFEHDD
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::JDKJOJGLAPE*>* LHGKCHCNPEH; // 0x30
	::PPGMDHIJHFM KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPAHOCFEHDD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPAHOCFEHDD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EPAHOCFEHDD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPAHOCFEHDD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPAHOCFEHDD_HLAKNAIHFME_OFFSET))(this);
	}

	::JDKJOJGLAPE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JDKJOJGLAPE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EPAHOCFEHDD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JDKJOJGLAPE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JDKJOJGLAPE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPAHOCFEHDD_HEOCKCBIPIM_OFFSET))(this);
	}

	::JDKJOJGLAPE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JDKJOJGLAPE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EPAHOCFEHDD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
