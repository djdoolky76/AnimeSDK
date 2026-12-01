#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BIIKFHPHEJL.h"

class BHCCFBNLAGK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AJALNEKNFIN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14582760)
#define AJALNEKNFIN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14582920)
#define AJALNEKNFIN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14582910)
#define AJALNEKNFIN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14582970)
#define AJALNEKNFIN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14582720)
#define AJALNEKNFIN__CTOR_OFFSET UNITYSDK_OFFSET(0x14582700)

inline static constexpr unsigned int AJALNEKNFIN_TypeDefinitionIndex = 11359;

class AJALNEKNFIN
{
public:
	::Il2CppArray<::BHCCFBNLAGK*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::BIIKFHPHEJL KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJALNEKNFIN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJALNEKNFIN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AJALNEKNFIN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJALNEKNFIN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJALNEKNFIN_HLAKNAIHFME_OFFSET))(this);
	}

	::BHCCFBNLAGK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BHCCFBNLAGK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AJALNEKNFIN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
