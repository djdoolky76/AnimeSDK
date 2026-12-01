#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BALNKHEIMHJ.h"

class BGBCFIPNHGM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LCDHLOEPLEA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17454D80)
#define LCDHLOEPLEA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17454F40)
#define LCDHLOEPLEA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17454F30)
#define LCDHLOEPLEA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17454D40)
#define LCDHLOEPLEA__CTOR_OFFSET UNITYSDK_OFFSET(0x17454F90)

inline static constexpr unsigned int LCDHLOEPLEA_TypeDefinitionIndex = 11995;

class LCDHLOEPLEA
{
public:
	::Il2CppArray<::BGBCFIPNHGM*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::BALNKHEIMHJ KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCDHLOEPLEA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCDHLOEPLEA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LCDHLOEPLEA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCDHLOEPLEA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCDHLOEPLEA_HLAKNAIHFME_OFFSET))(this);
	}
};
