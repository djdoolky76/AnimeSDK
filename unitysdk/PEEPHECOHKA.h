#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JNCJNOIGKKE.h"

class NAFKJMFLCMM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PEEPHECOHKA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E799A30)
#define PEEPHECOHKA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E799CC0)
#define PEEPHECOHKA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E799C40)
#define PEEPHECOHKA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7999F0)
#define PEEPHECOHKA__CTOR_OFFSET UNITYSDK_OFFSET(0x1E799D10)

inline static constexpr unsigned int PEEPHECOHKA_TypeDefinitionIndex = 13066;

class PEEPHECOHKA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::JNCJNOIGKKE KCEHKENCMFF; // 0x30
	::Il2CppArray<::NAFKJMFLCMM*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEEPHECOHKA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEEPHECOHKA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PEEPHECOHKA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEEPHECOHKA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEEPHECOHKA_HLAKNAIHFME_OFFSET))(this);
	}
};
