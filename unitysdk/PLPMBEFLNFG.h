#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEIGKEGGPHG.h"

class DKGAKELHEFB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PLPMBEFLNFG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EDC8820)
#define PLPMBEFLNFG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EDC8AB0)
#define PLPMBEFLNFG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EDC8A30)
#define PLPMBEFLNFG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EDC8B50)
#define PLPMBEFLNFG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EDC87E0)
#define PLPMBEFLNFG__CTOR_OFFSET UNITYSDK_OFFSET(0x1EDC8B00)

inline static constexpr unsigned int PLPMBEFLNFG_TypeDefinitionIndex = 18040;

class PLPMBEFLNFG
{
public:
	::OEIGKEGGPHG KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::DKGAKELHEFB*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLPMBEFLNFG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLPMBEFLNFG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PLPMBEFLNFG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLPMBEFLNFG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLPMBEFLNFG_HLAKNAIHFME_OFFSET))(this);
	}

	::DKGAKELHEFB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DKGAKELHEFB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PLPMBEFLNFG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
