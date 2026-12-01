#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBOFDGMGNND.h"

class OAKPHJCGKHN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FMAPPHKPONA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190D7570)
#define FMAPPHKPONA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190D7730)
#define FMAPPHKPONA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190D7720)
#define FMAPPHKPONA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190D7530)
#define FMAPPHKPONA__CTOR_OFFSET UNITYSDK_OFFSET(0x190D7780)

inline static constexpr unsigned int FMAPPHKPONA_TypeDefinitionIndex = 11773;

class FMAPPHKPONA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::OBOFDGMGNND KCEHKENCMFF; // 0x28
	::Il2CppArray<::OAKPHJCGKHN*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAPPHKPONA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAPPHKPONA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FMAPPHKPONA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAPPHKPONA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMAPPHKPONA_HLAKNAIHFME_OFFSET))(this);
	}
};
