#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MDKMPPEPEGE.h"

class OEOEEAOOJIF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IBEPHCHLLEA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C27D50)
#define IBEPHCHLLEA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C27FE0)
#define IBEPHCHLLEA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C27F60)
#define IBEPHCHLLEA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C27D10)
#define IBEPHCHLLEA__CTOR_OFFSET UNITYSDK_OFFSET(0x17C28030)

inline static constexpr unsigned int IBEPHCHLLEA_TypeDefinitionIndex = 9569;

class IBEPHCHLLEA
{
public:
	::Il2CppArray<::OEOEEAOOJIF*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::MDKMPPEPEGE KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEPHCHLLEA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEPHCHLLEA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IBEPHCHLLEA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEPHCHLLEA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEPHCHLLEA_HLAKNAIHFME_OFFSET))(this);
	}
};
