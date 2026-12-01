#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LPLPGKLOIKD.h"

class JPPHHCPHCGO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ILHCHKDLCPP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CB9AE10)
#define ILHCHKDLCPP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CB9B0A0)
#define ILHCHKDLCPP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CB9B020)
#define ILHCHKDLCPP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CB9B0F0)
#define ILHCHKDLCPP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CB9ADD0)
#define ILHCHKDLCPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB9AD80)

inline static constexpr unsigned int ILHCHKDLCPP_TypeDefinitionIndex = 16526;

class ILHCHKDLCPP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::LPLPGKLOIKD KCEHKENCMFF; // 0x28
	::Il2CppArray<::JPPHHCPHCGO*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHCHKDLCPP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHCHKDLCPP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ILHCHKDLCPP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHCHKDLCPP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHCHKDLCPP_HLAKNAIHFME_OFFSET))(this);
	}

	::JPPHHCPHCGO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JPPHHCPHCGO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ILHCHKDLCPP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
