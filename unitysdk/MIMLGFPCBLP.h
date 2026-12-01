#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELMEJGNBDCG.h"

class LOABFPBELLB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MIMLGFPCBLP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1807C710)
#define MIMLGFPCBLP_GGGCGOAKBAK_OFFSET UNITYSDK_OFFSET(0x1807CA40)
#define MIMLGFPCBLP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1807C9A0)
#define MIMLGFPCBLP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1807C920)
#define MIMLGFPCBLP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1807C6D0)
#define MIMLGFPCBLP__CTOR_OFFSET UNITYSDK_OFFSET(0x1807C9F0)

inline static constexpr unsigned int MIMLGFPCBLP_TypeDefinitionIndex = 12530;

class MIMLGFPCBLP
{
public:
	::Il2CppArray<::LOABFPBELLB*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::ELMEJGNBDCG KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIMLGFPCBLP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIMLGFPCBLP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIMLGFPCBLP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIMLGFPCBLP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIMLGFPCBLP_HLAKNAIHFME_OFFSET))(this);
	}

	::LOABFPBELLB* GGGCGOAKBAK(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LOABFPBELLB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIMLGFPCBLP_GGGCGOAKBAK_OFFSET))(this, NPEBDKCKMOI);
	}
};
