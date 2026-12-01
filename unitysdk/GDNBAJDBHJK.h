#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JMKLABDEPEE.h"

class HCMEPENCKMM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GDNBAJDBHJK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1589B020)
#define GDNBAJDBHJK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1589B2B0)
#define GDNBAJDBHJK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1589B230)
#define GDNBAJDBHJK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1589B350)
#define GDNBAJDBHJK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1589AFE0)
#define GDNBAJDBHJK__CTOR_OFFSET UNITYSDK_OFFSET(0x1589B300)

inline static constexpr unsigned int GDNBAJDBHJK_TypeDefinitionIndex = 11204;

class GDNBAJDBHJK
{
public:
	::Il2CppArray<::HCMEPENCKMM*>* LHGKCHCNPEH; // 0x20
	::JMKLABDEPEE KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDNBAJDBHJK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDNBAJDBHJK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GDNBAJDBHJK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDNBAJDBHJK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDNBAJDBHJK_HLAKNAIHFME_OFFSET))(this);
	}

	::HCMEPENCKMM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HCMEPENCKMM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GDNBAJDBHJK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
