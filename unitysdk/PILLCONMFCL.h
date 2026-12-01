#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LHPCFGOLNED.h"

class NEKHMOFCAHP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PILLCONMFCL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EB4E170)
#define PILLCONMFCL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EB4E400)
#define PILLCONMFCL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EB4E380)
#define PILLCONMFCL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EB4E4A0)
#define PILLCONMFCL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EB4E130)
#define PILLCONMFCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB4E450)

inline static constexpr unsigned int PILLCONMFCL_TypeDefinitionIndex = 15779;

class PILLCONMFCL
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::NEKHMOFCAHP*>* LHGKCHCNPEH; // 0x28
	::LHPCFGOLNED KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PILLCONMFCL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PILLCONMFCL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PILLCONMFCL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PILLCONMFCL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PILLCONMFCL_HLAKNAIHFME_OFFSET))(this);
	}

	::NEKHMOFCAHP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NEKHMOFCAHP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PILLCONMFCL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
