#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBABMGNDCJP.h"

class LGELLMNDEJD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EACJKNFOKIP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x149EAA90)
#define EACJKNFOKIP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149EAD20)
#define EACJKNFOKIP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149EACA0)
#define EACJKNFOKIP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149EAA50)
#define EACJKNFOKIP__CTOR_OFFSET UNITYSDK_OFFSET(0x149EAD70)

inline static constexpr unsigned int EACJKNFOKIP_TypeDefinitionIndex = 13639;

class EACJKNFOKIP
{
public:
	::IBABMGNDCJP KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::LGELLMNDEJD*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EACJKNFOKIP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EACJKNFOKIP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EACJKNFOKIP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EACJKNFOKIP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EACJKNFOKIP_HLAKNAIHFME_OFFSET))(this);
	}
};
