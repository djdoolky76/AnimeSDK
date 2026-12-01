#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKCGDAFLJEJ.h"

class BDMFCBNNEEM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OOPEEBNCNMA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7C3E70)
#define OOPEEBNCNMA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7C4100)
#define OOPEEBNCNMA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7C4080)
#define OOPEEBNCNMA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E7C41A0)
#define OOPEEBNCNMA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7C3E30)
#define OOPEEBNCNMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7C4150)

inline static constexpr unsigned int OOPEEBNCNMA_TypeDefinitionIndex = 9397;

class OOPEEBNCNMA
{
public:
	::Il2CppArray<::BDMFCBNNEEM*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::CKCGDAFLJEJ KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPEEBNCNMA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPEEBNCNMA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OOPEEBNCNMA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPEEBNCNMA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPEEBNCNMA_HLAKNAIHFME_OFFSET))(this);
	}

	::BDMFCBNNEEM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BDMFCBNNEEM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OOPEEBNCNMA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
