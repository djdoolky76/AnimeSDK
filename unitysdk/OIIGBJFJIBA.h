#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PKMIGIOKAPH.h"

class DOPNKNAIBBA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OIIGBJFJIBA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D54FAD0)
#define OIIGBJFJIBA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D54FD60)
#define OIIGBJFJIBA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D54FCE0)
#define OIIGBJFJIBA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D54FE00)
#define OIIGBJFJIBA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D54FA90)
#define OIIGBJFJIBA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D54FDB0)

inline static constexpr unsigned int OIIGBJFJIBA_TypeDefinitionIndex = 12400;

class OIIGBJFJIBA
{
public:
	::Il2CppArray<::DOPNKNAIBBA*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::PKMIGIOKAPH KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIIGBJFJIBA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIIGBJFJIBA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OIIGBJFJIBA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIIGBJFJIBA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIIGBJFJIBA_HLAKNAIHFME_OFFSET))(this);
	}

	::DOPNKNAIBBA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DOPNKNAIBBA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OIIGBJFJIBA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
