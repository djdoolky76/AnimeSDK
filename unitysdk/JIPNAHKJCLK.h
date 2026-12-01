#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CANOMEPANMA.h"

class GAMKIMCBJEO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JIPNAHKJCLK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19C47380)
#define JIPNAHKJCLK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x19C479A0)
#define JIPNAHKJCLK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19C47680)
#define JIPNAHKJCLK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19C475D0)
#define JIPNAHKJCLK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19C47750)
#define JIPNAHKJCLK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19C47340)
#define JIPNAHKJCLK__CTOR_OFFSET UNITYSDK_OFFSET(0x19C47700)

inline static constexpr unsigned int JIPNAHKJCLK_TypeDefinitionIndex = 89931;

class JIPNAHKJCLK
{
public:
	::Il2CppArray<::GAMKIMCBJEO*>* LHGKCHCNPEH; // 0x20
	::CANOMEPANMA KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int64>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIPNAHKJCLK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIPNAHKJCLK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JIPNAHKJCLK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIPNAHKJCLK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIPNAHKJCLK_HLAKNAIHFME_OFFSET))(this);
	}

	::GAMKIMCBJEO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GAMKIMCBJEO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JIPNAHKJCLK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::GAMKIMCBJEO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GAMKIMCBJEO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JIPNAHKJCLK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
