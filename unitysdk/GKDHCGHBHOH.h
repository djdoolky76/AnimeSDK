#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMMNAHMHFPK.h"

class CDDPPJEAMMJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GKDHCGHBHOH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174251E0)
#define GKDHCGHBHOH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17425470)
#define GKDHCGHBHOH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174253F0)
#define GKDHCGHBHOH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17425510)
#define GKDHCGHBHOH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174251A0)
#define GKDHCGHBHOH__CTOR_OFFSET UNITYSDK_OFFSET(0x174254C0)

inline static constexpr unsigned int GKDHCGHBHOH_TypeDefinitionIndex = 10444;

class GKDHCGHBHOH
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::CDDPPJEAMMJ*>* LHGKCHCNPEH; // 0x28
	::DMMNAHMHFPK KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKDHCGHBHOH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKDHCGHBHOH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GKDHCGHBHOH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKDHCGHBHOH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKDHCGHBHOH_HLAKNAIHFME_OFFSET))(this);
	}

	::CDDPPJEAMMJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CDDPPJEAMMJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKDHCGHBHOH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
