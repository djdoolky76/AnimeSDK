#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HANLLENPFAD.h"

class BOMCCLMAKMD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HPLFJFGBEHH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CB91BF0)
#define HPLFJFGBEHH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CB91E80)
#define HPLFJFGBEHH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CB91E00)
#define HPLFJFGBEHH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CB91F20)
#define HPLFJFGBEHH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CB91BB0)
#define HPLFJFGBEHH__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB91ED0)

inline static constexpr unsigned int HPLFJFGBEHH_TypeDefinitionIndex = 10892;

class HPLFJFGBEHH
{
public:
	::HANLLENPFAD KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::BOMCCLMAKMD*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPLFJFGBEHH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPLFJFGBEHH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HPLFJFGBEHH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPLFJFGBEHH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPLFJFGBEHH_HLAKNAIHFME_OFFSET))(this);
	}

	::BOMCCLMAKMD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BOMCCLMAKMD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HPLFJFGBEHH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
