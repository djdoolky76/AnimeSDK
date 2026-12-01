#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNOGAMFELFC.h"

class JCAKCOMOACN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AGPJICAAAGK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17AC95D0)
#define AGPJICAAAGK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17AC9860)
#define AGPJICAAAGK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17AC97E0)
#define AGPJICAAAGK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17AC9900)
#define AGPJICAAAGK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17AC9590)
#define AGPJICAAAGK__CTOR_OFFSET UNITYSDK_OFFSET(0x17AC98B0)

inline static constexpr unsigned int AGPJICAAAGK_TypeDefinitionIndex = 15887;

class AGPJICAAAGK
{
public:
	::KNOGAMFELFC KCEHKENCMFF; // 0x20
	::Il2CppArray<::JCAKCOMOACN*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGPJICAAAGK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGPJICAAAGK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AGPJICAAAGK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGPJICAAAGK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGPJICAAAGK_HLAKNAIHFME_OFFSET))(this);
	}

	::JCAKCOMOACN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JCAKCOMOACN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AGPJICAAAGK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
