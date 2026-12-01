#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DIFJCBLPPLE.h"

class MNBGLDFPAKP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define COLADDGPPFN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190B6720)
#define COLADDGPPFN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190B69B0)
#define COLADDGPPFN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190B6930)
#define COLADDGPPFN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190B66E0)
#define COLADDGPPFN__CTOR_OFFSET UNITYSDK_OFFSET(0x190B6A00)

inline static constexpr unsigned int COLADDGPPFN_TypeDefinitionIndex = 12039;

class COLADDGPPFN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::MNBGLDFPAKP*>* LHGKCHCNPEH; // 0x28
	::DIFJCBLPPLE KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COLADDGPPFN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COLADDGPPFN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + COLADDGPPFN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COLADDGPPFN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COLADDGPPFN_HLAKNAIHFME_OFFSET))(this);
	}
};
