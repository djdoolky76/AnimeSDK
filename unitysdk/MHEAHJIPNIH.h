#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCANDIAHBGD.h"

class GIAKEFMCFLH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MHEAHJIPNIH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D7E8D00)
#define MHEAHJIPNIH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D7E8F90)
#define MHEAHJIPNIH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D7E8F10)
#define MHEAHJIPNIH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D7E8CC0)
#define MHEAHJIPNIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7E8C70)

inline static constexpr unsigned int MHEAHJIPNIH_TypeDefinitionIndex = 11558;

class MHEAHJIPNIH
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::JCANDIAHBGD KCEHKENCMFF; // 0x30
	::Il2CppArray<::GIAKEFMCFLH*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEAHJIPNIH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEAHJIPNIH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MHEAHJIPNIH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEAHJIPNIH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHEAHJIPNIH_HLAKNAIHFME_OFFSET))(this);
	}
};
