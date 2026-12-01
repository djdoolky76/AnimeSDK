#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EBMONGBIIMB.h"

class NNAAOMHBLIK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FDDLIPNLLNG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x152A7A70)
#define FDDLIPNLLNG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x152A7D00)
#define FDDLIPNLLNG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x152A7C80)
#define FDDLIPNLLNG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x152A7A30)
#define FDDLIPNLLNG__CTOR_OFFSET UNITYSDK_OFFSET(0x152A79E0)

inline static constexpr unsigned int FDDLIPNLLNG_TypeDefinitionIndex = 17727;

class FDDLIPNLLNG
{
public:
	::EBMONGBIIMB KCEHKENCMFF; // 0x20
	::Il2CppArray<::NNAAOMHBLIK*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDLIPNLLNG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDLIPNLLNG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FDDLIPNLLNG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDLIPNLLNG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDLIPNLLNG_HLAKNAIHFME_OFFSET))(this);
	}
};
