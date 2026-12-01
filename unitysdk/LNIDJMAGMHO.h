#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LIBBLGIEPCJ.h"

class FMEKMJFLLNP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LNIDJMAGMHO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB5EC20)
#define LNIDJMAGMHO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB5EEB0)
#define LNIDJMAGMHO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB5EE30)
#define LNIDJMAGMHO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB5EBE0)
#define LNIDJMAGMHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB5EF00)

inline static constexpr unsigned int LNIDJMAGMHO_TypeDefinitionIndex = 17355;

class LNIDJMAGMHO
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::FMEKMJFLLNP*>* LHGKCHCNPEH; // 0x30
	::LIBBLGIEPCJ KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNIDJMAGMHO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNIDJMAGMHO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LNIDJMAGMHO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNIDJMAGMHO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNIDJMAGMHO_HLAKNAIHFME_OFFSET))(this);
	}
};
