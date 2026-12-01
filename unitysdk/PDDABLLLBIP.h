#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OIPDJIPLCFK.h"

class OLCHGOAAKLH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PDDABLLLBIP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1DA30250)
#define PDDABLLLBIP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1DA30620)
#define PDDABLLLBIP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1DA30580)
#define PDDABLLLBIP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1DA304E0)
#define PDDABLLLBIP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1DA30460)
#define PDDABLLLBIP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1DA30210)
#define PDDABLLLBIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA30530)

inline static constexpr unsigned int PDDABLLLBIP_TypeDefinitionIndex = 10359;

class PDDABLLLBIP
{
public:
	::Il2CppArray<::OLCHGOAAKLH*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::OIPDJIPLCFK KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDDABLLLBIP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDDABLLLBIP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PDDABLLLBIP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDDABLLLBIP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDDABLLLBIP_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OLCHGOAAKLH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OLCHGOAAKLH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDDABLLLBIP_HEOCKCBIPIM_OFFSET))(this);
	}

	::OLCHGOAAKLH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OLCHGOAAKLH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PDDABLLLBIP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
