#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IEPEBBDJDCO.h"

class EOAJIHCEKJI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BEBFFPIENFP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B13B80)
#define BEBFFPIENFP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B13E10)
#define BEBFFPIENFP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B13D90)
#define BEBFFPIENFP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B13B40)
#define BEBFFPIENFP__CTOR_OFFSET UNITYSDK_OFFSET(0x16B13E60)

inline static constexpr unsigned int BEBFFPIENFP_TypeDefinitionIndex = 16376;

class BEBFFPIENFP
{
public:
	::Il2CppArray<::EOAJIHCEKJI*>* LHGKCHCNPEH; // 0x20
	::IEPEBBDJDCO KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBFFPIENFP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBFFPIENFP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BEBFFPIENFP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBFFPIENFP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBFFPIENFP_HLAKNAIHFME_OFFSET))(this);
	}
};
