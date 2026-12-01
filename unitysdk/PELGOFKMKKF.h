#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBKANOPMPMH.h"

class ALDFGGJIMDM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PELGOFKMKKF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F15F570)
#define PELGOFKMKKF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F15F800)
#define PELGOFKMKKF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F15F780)
#define PELGOFKMKKF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1F15F850)
#define PELGOFKMKKF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F15F530)
#define PELGOFKMKKF__CTOR_OFFSET UNITYSDK_OFFSET(0x1F15F4E0)

inline static constexpr unsigned int PELGOFKMKKF_TypeDefinitionIndex = 12060;

class PELGOFKMKKF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::ALDFGGJIMDM*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::OBKANOPMPMH KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PELGOFKMKKF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PELGOFKMKKF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PELGOFKMKKF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PELGOFKMKKF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PELGOFKMKKF_HLAKNAIHFME_OFFSET))(this);
	}

	::ALDFGGJIMDM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ALDFGGJIMDM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PELGOFKMKKF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
