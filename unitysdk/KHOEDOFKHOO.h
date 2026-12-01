#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MMHJCAGKFBJ.h"

class CHHKEOBICCJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KHOEDOFKHOO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17718690)
#define KHOEDOFKHOO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x177189F0)
#define KHOEDOFKHOO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17718970)
#define KHOEDOFKHOO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17718A90)
#define KHOEDOFKHOO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17718650)
#define KHOEDOFKHOO__CTOR_OFFSET UNITYSDK_OFFSET(0x17718A40)

inline static constexpr unsigned int KHOEDOFKHOO_TypeDefinitionIndex = 11735;

class KHOEDOFKHOO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::MMHJCAGKFBJ KCEHKENCMFF; // 0x30
	::Il2CppArray<::CHHKEOBICCJ*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHOEDOFKHOO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHOEDOFKHOO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KHOEDOFKHOO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHOEDOFKHOO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHOEDOFKHOO_HLAKNAIHFME_OFFSET))(this);
	}

	::CHHKEOBICCJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CHHKEOBICCJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KHOEDOFKHOO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
