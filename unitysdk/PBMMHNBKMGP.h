#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KANBKABLBKN.h"

class IJFCIOFCIBD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PBMMHNBKMGP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1DA2DA00)
#define PBMMHNBKMGP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1DA2DC90)
#define PBMMHNBKMGP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1DA2DC10)
#define PBMMHNBKMGP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1DA2DD30)
#define PBMMHNBKMGP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1DA2D9C0)
#define PBMMHNBKMGP__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA2DCE0)

inline static constexpr unsigned int PBMMHNBKMGP_TypeDefinitionIndex = 10808;

class PBMMHNBKMGP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::IJFCIOFCIBD*>* LHGKCHCNPEH; // 0x28
	::KANBKABLBKN KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBMMHNBKMGP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBMMHNBKMGP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PBMMHNBKMGP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBMMHNBKMGP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBMMHNBKMGP_HLAKNAIHFME_OFFSET))(this);
	}

	::IJFCIOFCIBD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IJFCIOFCIBD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PBMMHNBKMGP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
