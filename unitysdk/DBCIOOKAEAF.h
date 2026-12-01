#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBDLMFBKJIA.h"

class KBEGJEIPIHE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DBCIOOKAEAF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190B7B40)
#define DBCIOOKAEAF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190B7D00)
#define DBCIOOKAEAF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190B7CF0)
#define DBCIOOKAEAF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x190B7D70)
#define DBCIOOKAEAF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190B7B00)
#define DBCIOOKAEAF__CTOR_OFFSET UNITYSDK_OFFSET(0x190B7D50)

inline static constexpr unsigned int DBCIOOKAEAF_TypeDefinitionIndex = 16281;

class DBCIOOKAEAF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::KBEGJEIPIHE*>* LHGKCHCNPEH; // 0x28
	::HBDLMFBKJIA KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBCIOOKAEAF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBCIOOKAEAF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DBCIOOKAEAF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBCIOOKAEAF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBCIOOKAEAF_HLAKNAIHFME_OFFSET))(this);
	}

	::KBEGJEIPIHE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KBEGJEIPIHE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DBCIOOKAEAF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
