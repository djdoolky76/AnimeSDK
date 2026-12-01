#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAOPOLPHIDC.h"

class JBNCFBBIKOC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IHKNEFAEODK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14959CE0)
#define IHKNEFAEODK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14959F70)
#define IHKNEFAEODK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14959EF0)
#define IHKNEFAEODK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14959CA0)
#define IHKNEFAEODK__CTOR_OFFSET UNITYSDK_OFFSET(0x14959FC0)

inline static constexpr unsigned int IHKNEFAEODK_TypeDefinitionIndex = 12272;

class IHKNEFAEODK
{
public:
	::HAOPOLPHIDC KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::JBNCFBBIKOC*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKNEFAEODK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKNEFAEODK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IHKNEFAEODK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKNEFAEODK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKNEFAEODK_HLAKNAIHFME_OFFSET))(this);
	}
};
