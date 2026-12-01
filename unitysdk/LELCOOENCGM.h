#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KAHFPLCMNNM.h"

class EPHGDGCGAJA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LELCOOENCGM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18924F00)
#define LELCOOENCGM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18925190)
#define LELCOOENCGM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18925110)
#define LELCOOENCGM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18925230)
#define LELCOOENCGM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18924EC0)
#define LELCOOENCGM__CTOR_OFFSET UNITYSDK_OFFSET(0x189251E0)

inline static constexpr unsigned int LELCOOENCGM_TypeDefinitionIndex = 9230;

class LELCOOENCGM
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::KAHFPLCMNNM KCEHKENCMFF; // 0x30
	::Il2CppArray<::EPHGDGCGAJA*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LELCOOENCGM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LELCOOENCGM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LELCOOENCGM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LELCOOENCGM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LELCOOENCGM_HLAKNAIHFME_OFFSET))(this);
	}

	::EPHGDGCGAJA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EPHGDGCGAJA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LELCOOENCGM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
