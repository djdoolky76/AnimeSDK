#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JFINEFFPJFL.h"

class KPKOIGLLFED;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GBDNMDHEMBH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15899350)
#define GBDNMDHEMBH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15899510)
#define GBDNMDHEMBH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15899500)
#define GBDNMDHEMBH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15899310)
#define GBDNMDHEMBH__CTOR_OFFSET UNITYSDK_OFFSET(0x15899560)

inline static constexpr unsigned int GBDNMDHEMBH_TypeDefinitionIndex = 11726;

class GBDNMDHEMBH
{
public:
	::Il2CppArray<::KPKOIGLLFED*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::JFINEFFPJFL KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDNMDHEMBH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDNMDHEMBH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GBDNMDHEMBH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDNMDHEMBH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDNMDHEMBH_HLAKNAIHFME_OFFSET))(this);
	}
};
