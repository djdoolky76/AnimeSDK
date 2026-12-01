#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIJDKNPFGLE.h"

class LGBIGAGJBOC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JHBMFPAFDGB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1770CEC0)
#define JHBMFPAFDGB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1770D150)
#define JHBMFPAFDGB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1770D0D0)
#define JHBMFPAFDGB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1770D1F0)
#define JHBMFPAFDGB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1770CE80)
#define JHBMFPAFDGB__CTOR_OFFSET UNITYSDK_OFFSET(0x1770D1A0)

inline static constexpr unsigned int JHBMFPAFDGB_TypeDefinitionIndex = 17141;

class JHBMFPAFDGB
{
public:
	::Il2CppArray<::LGBIGAGJBOC*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::MIJDKNPFGLE KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHBMFPAFDGB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHBMFPAFDGB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JHBMFPAFDGB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHBMFPAFDGB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHBMFPAFDGB_HLAKNAIHFME_OFFSET))(this);
	}

	::LGBIGAGJBOC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LGBIGAGJBOC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JHBMFPAFDGB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
