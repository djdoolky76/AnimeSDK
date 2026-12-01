#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENHIDNIPIDO.h"

class BOOBBMOCNEB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NEEKPOFJDPM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1DA0CA40)
#define NEEKPOFJDPM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1DA0CCD0)
#define NEEKPOFJDPM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1DA0CC50)
#define NEEKPOFJDPM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1DA0CD70)
#define NEEKPOFJDPM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1DA0CA00)
#define NEEKPOFJDPM__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA0CD20)

inline static constexpr unsigned int NEEKPOFJDPM_TypeDefinitionIndex = 12765;

class NEEKPOFJDPM
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::BOOBBMOCNEB*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::ENHIDNIPIDO KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEEKPOFJDPM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEEKPOFJDPM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NEEKPOFJDPM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEEKPOFJDPM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEEKPOFJDPM_HLAKNAIHFME_OFFSET))(this);
	}

	::BOOBBMOCNEB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BOOBBMOCNEB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEEKPOFJDPM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
