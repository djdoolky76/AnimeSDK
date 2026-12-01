#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIBLOEOLHFB.h"

class JFJGGNBGMCP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MICJCLBNBKA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D242720)
#define MICJCLBNBKA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D2429B0)
#define MICJCLBNBKA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D242930)
#define MICJCLBNBKA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D242A50)
#define MICJCLBNBKA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D2426E0)
#define MICJCLBNBKA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D242A00)

inline static constexpr unsigned int MICJCLBNBKA_TypeDefinitionIndex = 13886;

class MICJCLBNBKA
{
public:
	::MIBLOEOLHFB KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::JFJGGNBGMCP*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICJCLBNBKA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MICJCLBNBKA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MICJCLBNBKA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICJCLBNBKA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICJCLBNBKA_HLAKNAIHFME_OFFSET))(this);
	}

	::JFJGGNBGMCP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JFJGGNBGMCP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MICJCLBNBKA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
