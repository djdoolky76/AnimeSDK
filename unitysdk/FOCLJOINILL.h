#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OHHEPFCAKMB.h"

class GPFJNJPKGLM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FOCLJOINILL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17500510)
#define FOCLJOINILL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x175007A0)
#define FOCLJOINILL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17500720)
#define FOCLJOINILL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17500840)
#define FOCLJOINILL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x175004D0)
#define FOCLJOINILL__CTOR_OFFSET UNITYSDK_OFFSET(0x175007F0)

inline static constexpr unsigned int FOCLJOINILL_TypeDefinitionIndex = 17468;

class FOCLJOINILL
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::OHHEPFCAKMB KCEHKENCMFF; // 0x30
	::Il2CppArray<::GPFJNJPKGLM*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOCLJOINILL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOCLJOINILL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FOCLJOINILL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOCLJOINILL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOCLJOINILL_HLAKNAIHFME_OFFSET))(this);
	}

	::GPFJNJPKGLM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GPFJNJPKGLM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FOCLJOINILL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
