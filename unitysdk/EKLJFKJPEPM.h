#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGOFJOHCNPK.h"

class GENHOIGDILH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EKLJFKJPEPM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145AE970)
#define EKLJFKJPEPM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145AEC00)
#define EKLJFKJPEPM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145AEB80)
#define EKLJFKJPEPM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x145AEC50)
#define EKLJFKJPEPM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145AE930)
#define EKLJFKJPEPM__CTOR_OFFSET UNITYSDK_OFFSET(0x145AE8E0)

inline static constexpr unsigned int EKLJFKJPEPM_TypeDefinitionIndex = 16139;

class EKLJFKJPEPM
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::GENHOIGDILH*>* LHGKCHCNPEH; // 0x30
	::GGOFJOHCNPK KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKLJFKJPEPM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKLJFKJPEPM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EKLJFKJPEPM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKLJFKJPEPM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKLJFKJPEPM_HLAKNAIHFME_OFFSET))(this);
	}

	::GENHOIGDILH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GENHOIGDILH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EKLJFKJPEPM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
