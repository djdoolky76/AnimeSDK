#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEOLNIFDABP.h"

class NGLHHDNAADG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CAHNCHDGBKA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19333950)
#define CAHNCHDGBKA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19333BE0)
#define CAHNCHDGBKA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19333B60)
#define CAHNCHDGBKA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19333C80)
#define CAHNCHDGBKA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19333910)
#define CAHNCHDGBKA__CTOR_OFFSET UNITYSDK_OFFSET(0x19333C30)

inline static constexpr unsigned int CAHNCHDGBKA_TypeDefinitionIndex = 14251;

class CAHNCHDGBKA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::NGLHHDNAADG*>* LHGKCHCNPEH; // 0x28
	::EEOLNIFDABP KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAHNCHDGBKA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAHNCHDGBKA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CAHNCHDGBKA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAHNCHDGBKA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAHNCHDGBKA_HLAKNAIHFME_OFFSET))(this);
	}

	::NGLHHDNAADG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NGLHHDNAADG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CAHNCHDGBKA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
