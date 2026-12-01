#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBFCAEMMNBD.h"

class HBAMCCGGGIP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NLOLJBOBLIJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D5434F0)
#define NLOLJBOBLIJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D5436B0)
#define NLOLJBOBLIJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D5436A0)
#define NLOLJBOBLIJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D5434B0)
#define NLOLJBOBLIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D543700)

inline static constexpr unsigned int NLOLJBOBLIJ_TypeDefinitionIndex = 17733;

class NLOLJBOBLIJ
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::FBFCAEMMNBD KCEHKENCMFF; // 0x28
	::Il2CppArray<::HBAMCCGGGIP*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLOLJBOBLIJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLOLJBOBLIJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NLOLJBOBLIJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLOLJBOBLIJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLOLJBOBLIJ_HLAKNAIHFME_OFFSET))(this);
	}
};
