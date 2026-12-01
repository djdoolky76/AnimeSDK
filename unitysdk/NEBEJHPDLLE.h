#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOIPONPADAN.h"

class FKNAMHGHPHG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NEBEJHPDLLE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D7F7CB0)
#define NEBEJHPDLLE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D7F7F40)
#define NEBEJHPDLLE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D7F7EC0)
#define NEBEJHPDLLE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D7F7FE0)
#define NEBEJHPDLLE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D7F7C70)
#define NEBEJHPDLLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7F7F90)

inline static constexpr unsigned int NEBEJHPDLLE_TypeDefinitionIndex = 15263;

class NEBEJHPDLLE
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::MOIPONPADAN KCEHKENCMFF; // 0x28
	::Il2CppArray<::FKNAMHGHPHG*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEBEJHPDLLE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEBEJHPDLLE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NEBEJHPDLLE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEBEJHPDLLE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEBEJHPDLLE_HLAKNAIHFME_OFFSET))(this);
	}

	::FKNAMHGHPHG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FKNAMHGHPHG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEBEJHPDLLE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
