#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IOALDODCNGO.h"

class PBAHIGLCFCA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PAINNNJDOLB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C62000)
#define PAINNNJDOLB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C62290)
#define PAINNNJDOLB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C62210)
#define PAINNNJDOLB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18C62330)
#define PAINNNJDOLB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C61FC0)
#define PAINNNJDOLB__CTOR_OFFSET UNITYSDK_OFFSET(0x18C622E0)

inline static constexpr unsigned int PAINNNJDOLB_TypeDefinitionIndex = 15250;

class PAINNNJDOLB
{
public:
	::Il2CppArray<::PBAHIGLCFCA*>* LHGKCHCNPEH; // 0x20
	::IOALDODCNGO KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAINNNJDOLB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAINNNJDOLB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PAINNNJDOLB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAINNNJDOLB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAINNNJDOLB_HLAKNAIHFME_OFFSET))(this);
	}

	::PBAHIGLCFCA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PBAHIGLCFCA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PAINNNJDOLB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
