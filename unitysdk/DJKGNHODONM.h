#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LAKOPKNPCOG.h"

class GKFKEBAMMPP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DJKGNHODONM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18617C90)
#define DJKGNHODONM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18618280)
#define DJKGNHODONM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x186181E0)
#define DJKGNHODONM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18617F20)
#define DJKGNHODONM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18617EA0)
#define DJKGNHODONM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18617FC0)
#define DJKGNHODONM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18617C50)
#define DJKGNHODONM__CTOR_OFFSET UNITYSDK_OFFSET(0x18617F70)

inline static constexpr unsigned int DJKGNHODONM_TypeDefinitionIndex = 16522;

class DJKGNHODONM
{
public:
	::Il2CppArray<::GKFKEBAMMPP*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::LAKOPKNPCOG KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJKGNHODONM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJKGNHODONM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DJKGNHODONM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJKGNHODONM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJKGNHODONM_HLAKNAIHFME_OFFSET))(this);
	}

	::GKFKEBAMMPP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GKFKEBAMMPP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DJKGNHODONM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GKFKEBAMMPP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GKFKEBAMMPP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJKGNHODONM_HEOCKCBIPIM_OFFSET))(this);
	}

	::GKFKEBAMMPP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GKFKEBAMMPP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DJKGNHODONM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
