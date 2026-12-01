#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JNAICPNPJIO.h"

class ANPMEJOAEMI;
class PNFDAKKMOFD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ELNJCFLDHKA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F9BD80)
#define ELNJCFLDHKA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F9C010)
#define ELNJCFLDHKA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F9BF90)
#define ELNJCFLDHKA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17F9C0B0)
#define ELNJCFLDHKA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F9BD40)
#define ELNJCFLDHKA__CTOR_OFFSET UNITYSDK_OFFSET(0x17F9C060)

inline static constexpr unsigned int ELNJCFLDHKA_TypeDefinitionIndex = 14921;

class ELNJCFLDHKA
{
public:
	::Il2CppArray<::ANPMEJOAEMI*>* LHGKCHCNPEH; // 0x20
	::JNAICPNPJIO KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELNJCFLDHKA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELNJCFLDHKA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ELNJCFLDHKA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELNJCFLDHKA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELNJCFLDHKA_HLAKNAIHFME_OFFSET))(this);
	}

	::PNFDAKKMOFD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PNFDAKKMOFD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ELNJCFLDHKA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
