#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JNMIKMILMLO.h"

class MJDNBGKLCMK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NADIKJILIAE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14985360)
#define NADIKJILIAE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149855F0)
#define NADIKJILIAE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14985570)
#define NADIKJILIAE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14985320)
#define NADIKJILIAE__CTOR_OFFSET UNITYSDK_OFFSET(0x14985640)

inline static constexpr unsigned int NADIKJILIAE_TypeDefinitionIndex = 10430;

class NADIKJILIAE
{
public:
	::Il2CppArray<::MJDNBGKLCMK*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::JNMIKMILMLO KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NADIKJILIAE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NADIKJILIAE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NADIKJILIAE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NADIKJILIAE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NADIKJILIAE_HLAKNAIHFME_OFFSET))(this);
	}
};
