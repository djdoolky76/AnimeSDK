#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCGGBHBINHE.h"

class FDIHLMNGPOC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GMMNOLHMHDO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16DF93C0)
#define GMMNOLHMHDO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16DF9650)
#define GMMNOLHMHDO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16DF95D0)
#define GMMNOLHMHDO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16DF9380)
#define GMMNOLHMHDO__CTOR_OFFSET UNITYSDK_OFFSET(0x16DF96A0)

inline static constexpr unsigned int GMMNOLHMHDO_TypeDefinitionIndex = 17593;

class GMMNOLHMHDO
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::FDIHLMNGPOC*>* LHGKCHCNPEH; // 0x28
	::NCGGBHBINHE KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMNOLHMHDO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMNOLHMHDO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GMMNOLHMHDO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMNOLHMHDO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMNOLHMHDO_HLAKNAIHFME_OFFSET))(this);
	}
};
