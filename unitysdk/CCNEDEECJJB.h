#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDAHJNIGJGC.h"

class LALJFDNOIJM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CCNEDEECJJB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x186005B0)
#define CCNEDEECJJB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x186007E0)
#define CCNEDEECJJB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x186009A0)
#define CCNEDEECJJB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18600770)
#define CCNEDEECJJB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18600760)
#define CCNEDEECJJB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18600570)
#define CCNEDEECJJB__CTOR_OFFSET UNITYSDK_OFFSET(0x186007C0)

inline static constexpr unsigned int CCNEDEECJJB_TypeDefinitionIndex = 9391;

class CCNEDEECJJB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::LDAHJNIGJGC KCEHKENCMFF; // 0x28
	::Il2CppArray<::LALJFDNOIJM*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCNEDEECJJB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCNEDEECJJB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CCNEDEECJJB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCNEDEECJJB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCNEDEECJJB_HLAKNAIHFME_OFFSET))(this);
	}

	::LALJFDNOIJM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LALJFDNOIJM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CCNEDEECJJB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LALJFDNOIJM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LALJFDNOIJM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCNEDEECJJB_HEOCKCBIPIM_OFFSET))(this);
	}
};
